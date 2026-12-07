// Source exposure: mixed (community declarations and the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: minimal layout declarations for the locally observed function, with community names and signatures.
// Licence: GPL-3.0-or-later for the powerof3/CommonLibSSE name source only (full text: licenses/CommonLibSSE-GPL-3.0.txt).
// ThirdPersonState, ThirdPersonState::Update, ThirdPersonState::SetCameraHandle, ThirdPersonState::ProcessWeaponDrawnChange, ThirdPersonState::GetFreeRotationMode, ThirdPersonState::SetFreeRotationMode, ThirdPersonState::UpdateRotation, ThirdPersonState::HandleLookInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ThirdPersonState::thirdPersonCameraObj, ThirdPersonState::thirdPersonFOVControl, ThirdPersonState::translation, ThirdPersonState::rotation, ThirdPersonState::posOffsetExpected, ThirdPersonState::posOffsetActual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ThirdPersonState::targetZoomOffset, ThirdPersonState::currentZoomOffset, ThirdPersonState::targetYaw, ThirdPersonState::currentYaw, ThirdPersonState::savedZoomOffset, ThirdPersonState::pitchZoomOffset, ThirdPersonState::freeRotation, ThirdPersonState::freeRotationEnabled, ThirdPersonState::stateNotActive, ThirdPersonState::toggleAnimCam: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCameraState, TESCameraState::~TESCameraState, TESCameraState::Begin, TESCameraState::End, TESCameraState::Update, TESCameraState::GetRotation, TESCameraState::GetTranslation, TESCameraState::SaveGame, TESCameraState::LoadGame, TESCameraState::Revert, TESCameraState::camera: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCamera, BSTSmartPointer, PlayerInputHandler, PlayerInputHandler::~PlayerInputHandler, PlayerControls, PlayerControls::data, PlayerControlsData, PlayerControlsData::moveInputVec, PlayerControlsData::lookInputVec, PlayerControlsData::fovSlideMode, PlayerCharacter, BSInputDeviceManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint2, NiPoint2::x, NiPoint2::y, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiQuaternion, NiQuaternion::w, NiQuaternion::x, NiQuaternion::y, NiQuaternion::z, NiMatrix3, NiMatrix3::entry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer, NiPointer::~NiPointer, NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::_refCount, NiAVObject, NiAVObject::local, NiNode, NiTransform, NiTransform::rotate, NiTransform::translate, NiUpdateData, NiUpdateData::time, NiUpdateData::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// T (NiPointer and BSTSmartPointer template parameter): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiQuaternion::ToRotation: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// TESCamera::GetNode: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ThirdPersonState::UpdateDelayedParameters, NiAVObject::UpdateObjectUpwards: CRASHLOGGER_PDB(59818@2026.10.24)
// NiQuaternion::ToCameraQuaternion, NiAVObject::unknown10, NiAVObject::PropagateTransform, NiPointer::pointer: GUESS(low)
// TESCamera::UpdateCameraOffset, TESCamera::BuildCameraOrientation, PlayerCharacter::ClearCameraNotification, PlayerCharacter::SetCameraNotification, BSInputDeviceManager::Functioncf9840: GUESS(low)
// PlayerControlsData::unknown10, PlayerControlsData::unknown24, PlayerControlsData::unknown26, PlayerControls::unknown00, TESCameraState::unknown08, TESCameraState::unknown18, PlayerInputHandler::unknown08: GUESS(low)
// ThirdPersonState::ApplyPosition, ThirdPersonState::ApplyAdditionalTransform, ThirdPersonState::zoomDelta, ThirdPersonState::unknown90, ThirdPersonState::resetCameraNotification, ThirdPersonState::unknownDF: GUESS(low)
// g_playerCharacter, g_playerControls, g_inputDeviceManager, g_zoomInputScale, g_zoomMinimum, g_rotationInputScale, g_rotationSensitivity, g_cameraTranslationX, g_cameraTranslationY, g_cameraTranslationZ, g_cameraFovOffset: GUESS(low)
// NiQuaternion::ToRotation::result, NiQuaternion::ToCameraQuaternion::value, NiAVObject::UpdateObjectUpwards::data, NiAVObject::PropagateTransform::update: GUESS(low)
// TESCamera::BuildCameraOrientation::result, TESCamera::BuildCameraOrientation::initial, TESCamera::GetNode::node, PlayerCharacter::ClearCameraNotification::enabled, PlayerCharacter::SetCameraNotification::horizontal, PlayerCharacter::SetCameraNotification::vertical: GUESS(low)
// TESCameraState::Update::nextState, TESCameraState::GetRotation::value, TESCameraState::GetTranslation::value, TESCameraState::SaveGame::buffer, TESCameraState::LoadGame::buffer, TESCameraState::Revert::buffer: GUESS(low)
// ThirdPersonState::Update::nextState, ThirdPersonState::SetCameraHandle::handle, ThirdPersonState::ProcessWeaponDrawnChange::drawn, ThirdPersonState::SetFreeRotationMode::enabled, ThirdPersonState::HandleLookInput::input, ThirdPersonState::ApplyPosition::value, ThirdPersonState::ApplyPosition::orientation, ThirdPersonState::ApplyAdditionalTransform::orientation: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct NiPoint2 { float x, y; };
struct NiPoint3 { float x, y, z; };
struct NiMatrix3 { float entry[3][3]; };
struct NiQuaternion
{
    float w, x, y, z;
    void ToRotation(NiMatrix3& result) const;
    void ToCameraQuaternion(const NiMatrix3& value);
};
struct NiTransform { NiMatrix3 rotate; NiPoint3 translate; };
struct NiUpdateData { float time; std::uint32_t flags; };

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
    std::uint64_t unknown10[7];
    NiTransform local;
    void UpdateObjectUpwards(NiUpdateData& data);

    void PropagateTransform()
    {
        NiUpdateData update{ 0.0F, 0 };
        UpdateObjectUpwards(update);
    }
};
class NiNode : public NiAVObject {};

template <class T>
struct NiPointer
{
    T* pointer;
    ~NiPointer()
    {
        if (auto* object = pointer) {
            // Releases the node reference atomically and checks whether it was the last.
            const long remaining = _InterlockedDecrement(&object->_refCount);
            if (remaining == 0) {
                object->DeleteThis();
            }
        }
    }
};

template <class T> class BSTSmartPointer;
class TESCamera
{
public:
    void UpdateCameraOffset();
    NiQuaternion& BuildCameraOrientation(NiQuaternion& result, const NiQuaternion& initial);
    bool GetNode(NiPointer<NiNode>& node);
};
class PlayerCharacter
{
public:
    void ClearCameraNotification(bool enabled);
    void SetCameraNotification(int horizontal, float vertical);
};
class BSInputDeviceManager
{
public:
    bool Functioncf9840();
};
struct PlayerControlsData
{
    NiPoint2 moveInputVec;
    NiPoint2 lookInputVec;
    std::uint32_t unknown10[5];
    std::uint16_t unknown24;
    std::uint8_t unknown26;
    bool fovSlideMode;
};
struct PlayerControls
{
    std::uint32_t unknown00[9];
    PlayerControlsData data;
};
extern PlayerCharacter* g_playerCharacter;
extern PlayerControls* g_playerControls;
extern BSInputDeviceManager* g_inputDeviceManager;
extern float g_zoomInputScale, g_zoomMinimum, g_rotationInputScale, g_rotationSensitivity;
extern float g_cameraTranslationX, g_cameraTranslationY, g_cameraTranslationZ, g_cameraFovOffset;

class TESCameraState
{
public:
    virtual ~TESCameraState();
    virtual void Begin();
    virtual void End();
    virtual void Update(BSTSmartPointer<TESCameraState>& nextState);
    virtual void GetRotation(NiQuaternion& value);
    virtual void GetTranslation(NiPoint3& value);
    virtual void SaveGame(void* buffer);
    virtual void LoadGame(void* buffer);
    virtual void Revert(void* buffer);
    std::uint64_t unknown08;
    TESCamera* camera;
    std::uint64_t unknown18;
};
class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler();
    std::uint64_t unknown08;
};
class ThirdPersonState : public TESCameraState, public PlayerInputHandler
{
public:
    void Update(BSTSmartPointer<TESCameraState>& nextState) override;
    virtual void SetCameraHandle(void* handle);
    // The slot name remains unknown.
    virtual void Unk_0A();
    virtual void ProcessWeaponDrawnChange(bool drawn);
    virtual bool GetFreeRotationMode() const;
    virtual void SetFreeRotationMode(bool enabled);
    virtual void UpdateRotation();
    virtual void HandleLookInput(const NiPoint2& input);
    void UpdateDelayedParameters();
    void ApplyPosition(NiPoint3& value, const NiMatrix3& orientation);
    void ApplyAdditionalTransform(const NiMatrix3& orientation);

    NiAVObject* thirdPersonCameraObj;
    NiNode* thirdPersonFOVControl;
    NiPoint3 translation;
    NiQuaternion rotation;
    NiPoint3 posOffsetExpected, posOffsetActual;
    float targetZoomOffset, currentZoomOffset, targetYaw, currentYaw, savedZoomOffset, pitchZoomOffset;
    float zoomDelta;
    std::uint32_t unknown90[17];
    NiPoint2 freeRotation;
    bool freeRotationEnabled, stateNotActive, resetCameraNotification;
    std::uint8_t unknownDF;
    bool toggleAnimCam;
};
static_assert(offsetof(ThirdPersonState, freeRotation) == 0xD4, "camera rotation offset");
static_assert(offsetof(NiAVObject, local) == 0x48, "node transform offset");
