// Source exposure: mixed (public community declarations and the pinned image listing).
// Code origin: tailored declarations for the locally observed camera update and actor handle lifetime.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ThirdPersonState, ThirdPersonState::UpdateRotation, TESCameraState, PlayerInputHandler, TESCamera, PlayerCamera, TESForm, TESObjectREFR, Actor, Actor::GetHeading, Character, PlayerCharacter, NiRefObject, NiRefObject::DeleteThis, BSHandleRefObject, NiQuaternion, NiPoint2, NiPoint3, rotation, targetYaw, currentYaw, freeRotation, applyOffsets, GetFreeRotationMode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ThirdPersonState::UpdateRotation, rotation, targetYaw, currentYaw, freeRotation, applyOffsets: CRASHLOGGER_PDB(59818@2026.10.24)
// Character::GetRotationX: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ActorPointer, Function6abb10, Function8fb240, NiQuaternion::FromEulerAnglesXYZ, PlayerCharacter::singleton, unknown layout members and earlier unmodeled vtable signatures: GUESS(low)
// NiRefObject::refCount: GUESS(low); local spelling of the community reference counter.
// TESCameraState::~TESCameraState, TESCameraState::Begin, TESCameraState::End, TESCameraState::Update, TESCameraState::GetRotation, TESCameraState::GetTranslation, TESCameraState::SaveGame, TESCameraState::LoadGame, TESCameraState::Revert, TESCameraState::camera: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ThirdPersonState::SetCameraHandle, ThirdPersonState::Unk_0A, ThirdPersonState::ProcessWeaponDrawnChange, ThirdPersonState::SetFreeRotationMode, ThirdPersonState::HandleLookInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveFormBuffer, BGSLoadFormBuffer, BSTSmartPointer, BSHandleRefObject::kRefCountMask, NiPoint2::x, NiPoint2::y, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiQuaternion::w, NiQuaternion::x, NiQuaternion::y, NiQuaternion::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::~NiRefObject, TESForm::~TESForm, TESCamera::~TESCamera, PlayerInputHandler::~PlayerInputHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community type is an integer alias, declared here as an incomplete class
// TESForm::Unk_01..Unk_3A, TESObjectREFR::Unk_3B..Unk_A1, Actor::Unk_A2..Unk_A3, unknown08, unknown18, unknown30, unknown5C, unknown84, unknownDC: GUESS(low)
// ignoreRaceSettings, target, nextState, value, buffer, handle, drawn, enabled, input (parameter names): GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint2 { float x, y; };
struct NiPoint3 { float x, y, z; };
class NiQuaternion
{
public:
    float w, x, y, z;
    void FromEulerAnglesXYZ(float pitch, float roll, float yaw);
};

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();
    // volatile: the community declaration uses an atomic reference counter at this field.
    volatile long refCount;
};

class BSHandleRefObject : public NiRefObject
{
public:
    static constexpr long kRefCountMask = 0x3FF;
};

// Only the primary slots through GetHeading and the reference-count base are needed here.
class TESForm
{
public:
    virtual ~TESForm();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();
    std::uint64_t unknown08[3];
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual void Unk_42();
    virtual void Unk_43();
    virtual void Unk_44();
    virtual void Unk_45();
    virtual void Unk_46();
    virtual void Unk_47();
    virtual void Unk_48();
    virtual void Unk_49();
    virtual void Unk_4A();
    virtual void Unk_4B();
    virtual void Unk_4C();
    virtual void Unk_4D();
    virtual void Unk_4E();
    virtual void Unk_4F();
    virtual void Unk_50();
    virtual void Unk_51();
    virtual void Unk_52();
    virtual void Unk_53();
    virtual void Unk_54();
    virtual void Unk_55();
    virtual void Unk_56();
    virtual void Unk_57();
    virtual void Unk_58();
    virtual void Unk_59();
    virtual void Unk_5A();
    virtual void Unk_5B();
    virtual void Unk_5C();
    virtual void Unk_5D();
    virtual void Unk_5E();
    virtual void Unk_5F();
    virtual void Unk_60();
    virtual void Unk_61();
    virtual void Unk_62();
    virtual void Unk_63();
    virtual void Unk_64();
    virtual void Unk_65();
    virtual void Unk_66();
    virtual void Unk_67();
    virtual void Unk_68();
    virtual void Unk_69();
    virtual void Unk_6A();
    virtual void Unk_6B();
    virtual void Unk_6C();
    virtual void Unk_6D();
    virtual void Unk_6E();
    virtual void Unk_6F();
    virtual void Unk_70();
    virtual void Unk_71();
    virtual void Unk_72();
    virtual void Unk_73();
    virtual void Unk_74();
    virtual void Unk_75();
    virtual void Unk_76();
    virtual void Unk_77();
    virtual void Unk_78();
    virtual void Unk_79();
    virtual void Unk_7A();
    virtual void Unk_7B();
    virtual void Unk_7C();
    virtual void Unk_7D();
    virtual void Unk_7E();
    virtual void Unk_7F();
    virtual void Unk_80();
    virtual void Unk_81();
    virtual void Unk_82();
    virtual void Unk_83();
    virtual void Unk_84();
    virtual void Unk_85();
    virtual void Unk_86();
    virtual void Unk_87();
    virtual void Unk_88();
    virtual void Unk_89();
    virtual void Unk_8A();
    virtual void Unk_8B();
    virtual void Unk_8C();
    virtual void Unk_8D();
    virtual void Unk_8E();
    virtual void Unk_8F();
    virtual void Unk_90();
    virtual void Unk_91();
    virtual void Unk_92();
    virtual void Unk_93();
    virtual void Unk_94();
    virtual void Unk_95();
    virtual void Unk_96();
    virtual void Unk_97();
    virtual void Unk_98();
    virtual void Unk_99();
    virtual void Unk_9A();
    virtual void Unk_9B();
    virtual void Unk_9C();
    virtual void Unk_9D();
    virtual void Unk_9E();
    virtual void Unk_9F();
    virtual void Unk_A0();
    virtual void Unk_A1();
};

class Actor : public TESObjectREFR
{
public:
    virtual void Unk_A2();
    virtual void Unk_A3();
    virtual float GetHeading(bool ignoreRaceSettings) const;
    bool Function6abb10() const;
};

class Character : public Actor
{
public:
    float GetRotationX() const;
};

class PlayerCharacter : public Character
{
public:
    static PlayerCharacter* singleton;
};

struct ActorPointer
{
    ~ActorPointer();
    Actor* pointer;
};

class TESCamera
{
public:
    virtual ~TESCamera();
};

class PlayerCamera : public TESCamera
{
public:
    bool Function8fb240(ActorPointer& target) const;
};

template <class T> class BSTSmartPointer;
class BGSSaveFormBuffer;
class BGSLoadFormBuffer;
class RefHandle;

class TESCameraState
{
public:
    virtual ~TESCameraState();
    virtual void Begin();
    virtual void End();
    virtual void Update(BSTSmartPointer<TESCameraState>& nextState);
    virtual void GetRotation(NiQuaternion& value);
    virtual void GetTranslation(NiPoint3& value);
    virtual void SaveGame(BGSSaveFormBuffer* buffer);
    virtual void LoadGame(BGSLoadFormBuffer* buffer);
    virtual void Revert(BGSLoadFormBuffer* buffer);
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
    virtual void SetCameraHandle(RefHandle& handle);
    virtual void Unk_0A();
    virtual void ProcessWeaponDrawnChange(bool drawn);
    virtual bool GetFreeRotationMode() const;
    virtual void SetFreeRotationMode(bool enabled);
    virtual void UpdateRotation();
    virtual void HandleLookInput(const NiPoint2& input);

    std::uint8_t unknown30[0x4C - 0x30];
    NiQuaternion rotation;
    std::uint8_t unknown5C[0x7C - 0x5C];
    float targetYaw;
    float currentYaw;
    std::uint8_t unknown84[0xD4 - 0x84];
    NiPoint2 freeRotation;
    std::uint8_t unknownDC[5];
    bool applyOffsets;
};

static_assert(sizeof(TESForm) == 0x20, "TESForm base extent");
static_assert(sizeof(BSHandleRefObject) == 0x10, "handle reference base extent");
static_assert(offsetof(ThirdPersonState, rotation) == 0x4C, "camera quaternion offset");
static_assert(offsetof(ThirdPersonState, targetYaw) == 0x7C, "camera target yaw offset");
static_assert(offsetof(ThirdPersonState, currentYaw) == 0x80, "camera current yaw offset");
static_assert(offsetof(ThirdPersonState, freeRotation) == 0xD4, "free rotation offset");
static_assert(offsetof(ThirdPersonState, applyOffsets) == 0xE1, "offset enable flag");
