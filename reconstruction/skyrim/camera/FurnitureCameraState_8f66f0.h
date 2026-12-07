// Source exposure: mixed (public community declarations, the CrashLogger PDB, the Address Library database, and the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Code origin: minimal layout declarations for the locally observed function, with community names and signatures.
// FurnitureCameraState, FurnitureCameraState::Update: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// TESCameraState, TESCameraState::Begin, TESCameraState::End, TESCameraState::Update, TESCameraState::GetRotation, TESCameraState::GetTranslation, TESCameraState::camera, BSTSmartPointer, TESCamera, PlayerCamera, NiMatrix3, NiMatrix3::entry, NiQuaternion, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiNode, NiAVObject, NiAVObject::local, NiTransform, NiTransform::rotate, NiTransform::translate, NiTransform::scale, NiUpdateData, NiUpdateData::time, NiUpdateData::flags, NiRefObject, NiRefObject::DeleteThis, NiRefObject::_refCount, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::~NiRefObject, NiPointer::~NiPointer, TESCameraState::~TESCameraState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// T (template parameters), a_nextState (Update parameters), a_rotation, a_translation (TESCameraState slot parameters): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCamera::GetNode: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// NiAVObject::UpdateObjectUpwards: CRASHLOGGER_PDB(59818@2026.10.24)
// QuaternionToMatrix, NiQuaternion::components, NiAVObject::unk10, NiPointer::pointer, TESCameraState::unk08, TESCameraState::unk18, PlayerCamera::Function8fb2e0, FurnitureCameraState::GetTranslationFromMatrix: GUESS(low)
// QuaternionToMatrix::a_rotation, QuaternionToMatrix::a_matrix, UpdateObjectUpwards::a_data, GetNode::a_node, GetTranslationFromMatrix::a_translation, GetTranslationFromMatrix::a_matrix (parameter names): GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

template <class T> class BSTSmartPointer;

class NiPoint3
{
public:
    float x{ 0.0F };
    float y{ 0.0F };
    float z{ 0.0F };
};

class NiMatrix3
{
public:
    float entry[3][3];
};

class NiQuaternion
{
public:
    float components[4];
};

void QuaternionToMatrix(const NiQuaternion& a_rotation, NiMatrix3& a_matrix);

class NiTransform
{
public:
    NiMatrix3 rotate;
    NiPoint3 translate;
    float scale;
};

class NiUpdateData
{
public:
    float time;
    std::uint32_t flags;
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
    void UpdateObjectUpwards(NiUpdateData& a_data);

    std::uint8_t unk10[0x38];
    NiTransform local;
};
static_assert(offsetof(NiAVObject, local) + offsetof(NiTransform, rotate) == 0x48, "local rotation offset");
static_assert(offsetof(NiAVObject, local) + offsetof(NiTransform, translate) == 0x6C, "local translation offset");

class NiNode : public NiAVObject {};

template <class T>
struct NiPointer
{
    T* pointer;
    ~NiPointer();
};

class TESCamera
{
public:
    bool GetNode(NiPointer<NiNode>& a_node);
};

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

class PlayerCamera : public TESCamera
{
public:
    void Function8fb2e0();
};

class FurnitureCameraState : public TESCameraState
{
public:
    void Update(BSTSmartPointer<TESCameraState>& a_nextState) override;
    void GetTranslationFromMatrix(NiPoint3& a_translation, const NiMatrix3& a_matrix);
};
