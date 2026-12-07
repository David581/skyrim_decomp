// Source exposure: mixed (community declarations and the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: minimal layout declarations for the locally observed function, with community names and signatures.
// PlayerCameraTransitionState, PlayerCameraTransitionState::GetRotation, NiNode, NiAVObject, NiRefObject, NiRefObject::DeleteThis, NiRefObject::_refCount, NiPointer, NiPoint3, NiTransform, NiTransform::rotate, NiAVObject::world, NiMatrix3, TESCameraState, TESCameraState::camera, TESCameraState::Begin, TESCameraState::End, TESCameraState::Update, TESCameraState::GetRotation, TESCameraState::GetTranslation, BSTSmartPointer, NiQuaternion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCamera, NiMatrix3::entry, NiQuaternion::w, NiQuaternion::x, NiQuaternion::y, NiQuaternion::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCamera::GetNode: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// NiQuaternion::FromRotation, NiAVObject::unk10, NiPointer::pointer, TESCameraState::unk08, TESCameraState::unk18, neutralCameraRotation: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct NiPoint3;
struct NiMatrix3
{
    float entry[3][3];
};

struct NiTransform
{
    NiMatrix3 rotate;
};

class NiQuaternion
{
public:
    void FromRotation(const NiMatrix3& a_rotation);

    float w;
    float x;
    float y;
    float z;
};

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // volatile: the community declaration uses an atomic reference counter at this field.
    volatile long _refCount;
};

class NiAVObject : public NiRefObject
{
public:
    std::uint8_t unk10[0x6C];
    NiTransform world;
};
static_assert(offsetof(NiAVObject, world) + offsetof(NiTransform, rotate) == 0x7C, "world rotation offset");

class NiNode : public NiAVObject {};

template <class T>
struct NiPointer
{
    T* pointer;

    ~NiPointer()
    {
        if (auto* object = pointer) {
            // Atomically drop the owned reference and delete the object if it was the last.
            const long remaining = _InterlockedDecrement(&object->_refCount);
            if (remaining == 0) {
                object->DeleteThis();
            }
        }
    }
};

class TESCamera
{
public:
    bool GetNode(NiPointer<NiNode>& a_node);
};

template <class T> class BSTSmartPointer;

class TESCameraState
{
public:
    virtual ~TESCameraState();
    virtual void Begin();
    virtual void End();
    virtual void Update(BSTSmartPointer<TESCameraState>& a_nextState);
    virtual void GetRotation(NiQuaternion& a_rotation);
    virtual void GetTranslation(NiPoint3& a_translation);

    std::uint64_t unk08;
    TESCamera* camera;
    std::uint64_t unk18;
};
static_assert(offsetof(TESCameraState, camera) == 0x10, "camera pointer offset");

class PlayerCameraTransitionState : public TESCameraState
{
public:
    void GetRotation(NiQuaternion& a_rotation) override;
};

extern const NiQuaternion neutralCameraRotation;
