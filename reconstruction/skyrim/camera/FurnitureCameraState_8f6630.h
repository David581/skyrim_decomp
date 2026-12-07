// Source exposure: mixed (public community declarations, community PDB layouts, and the pinned image listing).
// Code origin: minimal layout declarations from the cited public sources and pinned local observations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// FurnitureCameraState, FurnitureCameraState::Begin: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// TESCameraState, TESCameraState::camera, TESCameraState::Begin, TESCamera, PlayerCamera, PlayerCamera::allowAutoVanityMode, TESForm, TESObjectREFR, Actor, Actor::GetHeading, Actor::SetRotationX, NiRefObject, NiRefObject::DeleteThis, BSHandleRefObject, BSHandleRefObject::kRefCountMask, ActorState1, ActorState1::sitSleepState, SIT_SLEEP_STATE, kNormal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::~NiRefObject, TESForm::~TESForm, TESCamera::~TESCamera, TESCameraState::~TESCameraState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The CrashLogger PDB corroborates the accessed layouts.
// ActorState1, ActorState1::sitSleepState, Actor, PlayerCamera: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorPointer, ActorPointer::~ActorPointer, ActorPointer::pointer, Actor::actorState, NiRefObject::refCount, PlayerCamera::Function8fb240, PlayerCamera::SetAllowAutoVanityMode, FurnitureCameraState::furnitureYaw, FurnitureCameraState::savedAutoVanityMode, furnitureCameraPitch: GUESS(low)
// TESForm::unknown08, ActorState1::unknown00, ActorState1::unknown18, Actor::unknown30, PlayerCamera::unknown08, TESCameraState::unknown08, TESCameraState::unknown18, FurnitureCameraState::unknown24: GUESS(low)
// TESForm::Unk_01..Unk_3A, TESObjectREFR::Unk_3B..Unk_A1, Actor::Unk_A2..Unk_A3: GUESS(low)
// ignoreRaceSettings, SetRotationX::angle, target, allow (parameter names): GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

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

enum class SIT_SLEEP_STATE : std::uint32_t
{
    kNormal = 0
};

struct ActorState1
{
    std::uint32_t unknown00 : 14;
    SIT_SLEEP_STATE sitSleepState : 4;
    std::uint32_t unknown18 : 14;
};

class Actor : public TESObjectREFR
{
public:
    virtual void Unk_A2();
    virtual void Unk_A3();
    virtual float GetHeading(bool ignoreRaceSettings) const;
    void SetRotationX(float angle);

    std::uint8_t unknown30[0xC8 - 0x30];
    ActorState1 actorState;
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
    void SetAllowAutoVanityMode(bool allow);

    std::uint8_t unknown08[0x160 - 0x08];
    bool allowAutoVanityMode;
};

class TESCameraState
{
public:
    virtual ~TESCameraState();
    virtual void Begin();

    std::uint64_t unknown08;
    TESCamera* camera;
    std::uint64_t unknown18;
};

class FurnitureCameraState : public TESCameraState
{
public:
    void Begin() override;

    float furnitureYaw;
    std::uint8_t unknown24[0x3E - 0x24];
    bool savedAutoVanityMode;
};

extern const float furnitureCameraPitch;

static_assert(sizeof(TESForm) == 0x20, "TESForm base extent");
static_assert(sizeof(BSHandleRefObject) == 0x10, "handle reference base extent");
static_assert(offsetof(Actor, actorState) == 0xC8, "actor posture word offset");
static_assert(offsetof(PlayerCamera, allowAutoVanityMode) == 0x160, "vanity mode offset");
static_assert(offsetof(TESCameraState, camera) == 0x10, "camera pointer offset");
static_assert(offsetof(FurnitureCameraState, furnitureYaw) == 0x20, "furniture yaw offset");
static_assert(offsetof(FurnitureCameraState, savedAutoVanityMode) == 0x3E, "saved vanity mode offset");
