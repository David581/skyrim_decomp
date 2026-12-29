// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// CombatThreat, CombatThreat::formid, CombatThreat::handle: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, TESObjectREFR::AsProjectile, TESObjectREFR::formID, TESObjectREFR::formType, TESObjectREFR::CreateRefHandle, Projectile, Projectile::IsFlameProjectile, Projectile::shooter, FlameProjectile, FlameProjectile::expirationTimer, FlameProjectile::coneAngle, BGSProjectile, NiPoint3, ObjectRefHandle, FormType, FormType::ProjectileCone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::objectReference, TESObjectREFR::angle, TESObjectREFR::location, BGSProjectile::range, BGSProjectile::coneSpread: GUESS(low); direct members here, CommonLibSSE-NG has them with these names inside the member data (OBJ_REFR, BGSProjectileData)
// SlotTag, SlotRoot, ReservedSlots, ReservedSlots::Reserved, CombatThreat::InitFromRef, CombatThreat::UpdateThreat, CombatThreat::location, CombatThreat::angle, CombatThreat::unk30, CombatThreat::unk34, CombatThreat::reach, CombatThreat::spread, CombatThreat::expireTime, CombatThreat::source, g_currentAITime324430c, kDegToRad: GUESS(low)
// BGSProjectile::sourceFiles, BGSProjectile::formFlags, BGSProjectile::formID, BGSProjectile::inGameFormFlags, BGSProjectile::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSProjectile::unk00, BGSProjectile::unk1B, BGSProjectile::unk1C, BGSProjectile::unk20, BGSProjectile::unk28, BGSProjectile::unk30, BGSProjectile::unk38, BGSProjectile::unk40, BGSProjectile::unk48, BGSProjectile::unk50, BGSProjectile::unk58, BGSProjectile::unk60, BGSProjectile::unk68, BGSProjectile::unk70, BGSProjectile::unk78, BGSProjectile::unk80, BGSProjectile::unk88, BGSProjectile::unk90, BGSProjectile::unk98, BGSProjectile::unkA0, BGSProjectile::unkA8, BGSProjectile::unkB0, BGSProjectile::unkB8, BGSProjectile::unkC0, BGSProjectile::unkC8, BGSProjectile::unkD0, BGSProjectile::unkD8, BGSProjectile::unkE0: GUESS(low); not used here, the types are guesses
// TESObjectREFR::sourceFiles, TESObjectREFR::formFlags, TESObjectREFR::parentCell, TESObjectREFR::loadedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::unk1B, TESObjectREFR::unk1C, TESObjectREFR::unk20, TESObjectREFR::unk30, TESObjectREFR::unk38, TESObjectREFR::unk70, TESObjectREFR::unk78, TESObjectREFR::unk80, TESObjectREFR::unk88, TESObjectREFR::unk90: GUESS(low); not used here, the types are guesses
// Projectile::unk98, Projectile::unkA0, Projectile::unkA8, Projectile::unkB0, Projectile::unkB8, Projectile::unkC0, Projectile::unkC8, Projectile::unkD0, Projectile::unkD8, Projectile::unkE0, Projectile::unkE8, Projectile::unkF0, Projectile::unkF8, Projectile::unk100, Projectile::unk108, Projectile::unk110, Projectile::unk118, Projectile::unk120, Projectile::unk12C, Projectile::unk130, Projectile::unk138, Projectile::unk140, Projectile::unk148, Projectile::unk150, Projectile::unk158, Projectile::unk160, Projectile::unk168, Projectile::unk170, Projectile::unk178, Projectile::unk180, Projectile::unk188, Projectile::unk190, Projectile::unk198, Projectile::unk1A0, Projectile::unk1A8, Projectile::unk1B0, Projectile::unk1B8, Projectile::unk1C0, Projectile::unk1C8, Projectile::unk1D0: GUESS(low); not used here, the types are guesses
// FlameProjectile::unk1D8: GUESS(low); not used here, the types are guesses
// CombatThreat::unk00, CombatThreat::unk08: GUESS(low); not used here, the types are guesses
// LOADED_REF_DATA, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only declared
// TESObjectREFR::refCount: GUESS(low); the count of the base BSHandleRefObject in CommonLibSSE-NG
#pragma once

#include <cstddef>
#include <cstdint>

// Declared virtual functions the compared function does not call; they are the entries between the named ones.
template <class Base, std::size_t N>
struct SlotTag
{
};

class SlotRoot
{
public:
    virtual ~SlotRoot();
};

template <class Base, std::size_t N>
class ReservedSlots : public ReservedSlots<Base, N - 1>
{
public:
    virtual void Reserved(SlotTag<Base, N>);
};

template <class Base>
class ReservedSlots<Base, 0> : public Base
{
};

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

struct ObjectRefHandle
{
    std::uint32_t handle;  // 0
};

enum class FormType : std::uint8_t
{
    ProjectileCone = 0x44,
};

class Projectile;

// The base form of a projectile, with the two values read here.
class BGSProjectile
{
public:
    void* unk00;  // 00
    void* sourceFiles;  // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;  // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t formType;  // 1A
    std::uint8_t unk1B;  // 1B
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint32_t unk88;  // 88
    float        range;        // 8C
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    float        coneSpread;   // E8
};
static_assert(offsetof(BGSProjectile, range) == 0x8C, "BGSProjectile::range offset");
static_assert(offsetof(BGSProjectile, coneSpread) == 0xE8, "BGSProjectile::coneSpread offset");

struct LOADED_REF_DATA;

class TESObjectCELL;

class TESObjectREFR : public ReservedSlots<SlotRoot, 0x8E>
{
public:
    virtual Projectile* AsProjectile();  // slot 8F

    ObjectRefHandle* CreateRefHandle(ObjectRefHandle* a_out);  // callee at 0x2f60c0

    void* sourceFiles;  // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t  formID;           // 14
    std::uint16_t  unk18;            // 18
    FormType       formType;         // 1A
    std::uint8_t unk1B;  // 1B
    std::uint32_t unk1C;  // 1C
    void* unk20;  // 20
    std::uint32_t refCount;  // 28
    void* unk30;  // 30
    void* unk38;  // 38
    BGSProjectile* objectReference;  // 40, the base form; here only the one of a projectile is read
    NiPoint3       angle;            // 48
    NiPoint3       location;         // 54
    TESObjectCELL* parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
};
static_assert(offsetof(TESObjectREFR, formType) == 0x1A, "TESObjectREFR::formType offset");
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(offsetof(TESObjectREFR, location) == 0x54, "TESObjectREFR::location offset");
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");

class Projectile : public ReservedSlots<TESObjectREFR, 0x14>
{
public:
    virtual bool IsFlameProjectile();  // slot A4

    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    ObjectRefHandle shooter;       // 128
    std::uint32_t unk12C;  // 12C
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    std::uint64_t unk160;  // 160
    std::uint64_t unk168;  // 168
    std::uint64_t unk170;  // 170
    std::uint64_t unk178;  // 178
    std::uint64_t unk180;  // 180
    std::uint64_t unk188;  // 188
    std::uint64_t unk190;  // 190
    std::uint64_t unk198;  // 198
    std::uint64_t unk1A0;  // 1A0
    std::uint64_t unk1A8;  // 1A8
    std::uint64_t unk1B0;  // 1B0
    std::uint64_t unk1B8;  // 1B8
    std::uint64_t unk1C0;  // 1C0
    std::uint64_t unk1C8;  // 1C8
    std::uint64_t unk1D0;  // 1D0
};
static_assert(offsetof(Projectile, shooter) == 0x128, "Projectile::shooter offset");
static_assert(sizeof(Projectile) == 0x1D8, "Projectile size");

class FlameProjectile : public Projectile
{
public:
    std::uint64_t unk1D8;  // 1D8
    float        expirationTimer;  // 1E0
    float        coneAngle;        // 1E4
};
static_assert(offsetof(FlameProjectile, coneAngle) == 0x1E4, "FlameProjectile::coneAngle offset");

extern float g_currentAITime324430c;

class CombatThreat
{
public:
    // Takes over the reference that poses the threat. The CrashLogger PDB prototype lists only the object; the
    // callers also pass the reference, two values and the time the threat stays valid.
    void InitFromRef(TESObjectREFR* a_ref, float a_unk30, float a_unk34, float a_duration);  // compared: 0x863620
    void UpdateThreat(TESObjectREFR* a_ref);  // callee at 0x863f50

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t   formid;       // 10
    ObjectRefHandle handle;       // 14
    NiPoint3        location;     // 18
    NiPoint3        angle;        // 24
    float           unk30;        // 30
    float           unk34;        // 34
    float           reach;        // 38
    float           spread;       // 3C
    float           expireTime;   // 40
    ObjectRefHandle source;       // 44
};
static_assert(offsetof(CombatThreat, handle) == 0x14, "CombatThreat::handle offset");
static_assert(offsetof(CombatThreat, reach) == 0x38, "CombatThreat::reach offset");
static_assert(offsetof(CombatThreat, source) == 0x44, "CombatThreat::source offset");
