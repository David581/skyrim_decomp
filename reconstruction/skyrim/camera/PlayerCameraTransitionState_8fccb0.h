// Source exposure: mixed (community declarations and the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: minimal layout declarations for the locally observed function, with community names and signatures.
// PlayerCameraTransitionState, PlayerCameraTransitionState::GetTranslation, NiNode, NiAVObject, NiRefObject, NiRefObject::DeleteThis, NiRefObject::_refCount, NiPointer, NiPoint3, NiTransform, NiTransform::translate, NiAVObject::world, TESCameraState, TESCameraState::camera, TESCameraState::Begin, TESCameraState::End, TESCameraState::Update, TESCameraState::GetRotation, TESCameraState::GetTranslation, BSTSmartPointer, NiQuaternion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCamera, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiRefObject::~NiRefObject, NiPointer::~NiPointer, TESCameraState::~TESCameraState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// T (NiPointer and BSTSmartPointer template parameter), a_nextState, a_rotation, a_translation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCamera::GetNode: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// NiAVObject::unk10, NiTransform::unk00, NiPointer::pointer, TESCameraState::unk08, TESCameraState::unk18, neutralCameraPosition: GUESS(low)
// TESCamera::GetNode::a_node: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct NiPoint3
{
    float x;
    float y;
    float z;
};

struct NiTransform
{
    std::uint8_t unk00[0x24];
    NiPoint3 translate;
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
static_assert(offsetof(NiAVObject, world) + offsetof(NiTransform, translate) == 0xA0, "world translation offset");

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
class NiQuaternion;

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
    void GetTranslation(NiPoint3& a_translation) override;
};

extern const NiPoint3 neutralCameraPosition;
