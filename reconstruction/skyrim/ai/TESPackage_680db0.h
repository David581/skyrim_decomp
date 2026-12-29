// Source exposure: mixed (community headers; sibling sources; the pinned image listing and its run-time type information; CrashLogger PDB names through the shared headers).
// Code origin: declarations only; one declaration for the units that share this class.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_1_f4.cpp:379
// TESPackage, packData, TESPackage::data, packLoc, packTarg, idleCollection, packSched, packConditions, combatStyle, ownerQuest, onBegin, onEnd, onChange, procedureType, refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PACKAGE_DATA, packFlags, packType, interruptOverrideType, maxSpeed, foBehaviorFlags, packageSpecificFlags, kMustComplete, PACKAGE_PROCEDURE_TYPE, kAlarm, kTrespass, kSpectator, kMovementBlocked: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESPackageData, PackageTarget, targType, target, PackageTarget::value, BGSIdleCollection, PackageSchedule, psData, PACK_SCHED_DATA, month, dayOfWeek, date, hour, minute, duration, TESCondition, TESConditionItem, TESCondition::head, PackageEventAction, idle, PackageEventAction::type, PackageEventAction::topic, TopicData, TopicData::type, TopicData::topic, TESIdleForm, TESTopic, TESCombatStyle, TESQuest: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// PackageTarget::~PackageTarget, PackageSchedule::~PackageSchedule, TESCondition::~TESCondition, PackageEventAction::~PackageEventAction, ClearAllConditions: GUESS(low); the destructors the function at 0x496dd0 calls on these members, and the name the merged unmapped/support/TESCondition4a6d90.h gives the last one
// CreatePackage, CalculateProcedureType, CopyAllFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_packageType, a_owner, a_other, unk01, unk02, unk04, unk07, unk0C, unk14, unk2C, unk5C: GUESS(low)
// Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
// TESPackage::Load, kDialogue, kUseWeapon, kInGameDialogue, idleFlags, idleCount, idles, timerCheckForIdle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Endian, SetPackageType, SetPackageLocation, SetPackageSecondLocation, SetPackageTarget, SetPackageSchedule: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BGSIdleCollection::Load, PackageSchedule::Copy, TESCondition::Load, PackageEventAction::Load, PackageTargetRecord, ShortPackageTargetRecord, a_file, a_record, a_data, a_type, a_location, a_target, a_schedule: GUESS(low)
// PackageTarget::Copy: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name in the merged unit for 0x4a5d10
// kFind, kFollow, kEscort, kEat, kSleep, kWander, kTravel, kAccompany, kUseItemAt, kAmbush, kFleeNotCombat, kCastMagic, kSandbox, kPatrol, kGuard, kFind2, kPackage, kPackageTemplate, kWeaponDrawn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetPackageSecondLocation, GetOrCreateUseWeaponPackageData, TESUseWeaponPackageData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// GetTargType, SetTargType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the names in the merged unit for 0x6ed650
// PackageTarget::SetTargReference: CRASHLOGGER_PDB(59818@2026.10.24)
// PackageTarget::SetTargValue, TESPackage::GetLocationRadius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged units skyrim/ai/ActorProcess_6f3370.h and skyrim/ai/AIProcess_7197d0.h
// PACKAGE_DATA::kPackageFlag1, a_reference, a_value, a_actor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/forms/TESForm_180a90.h"
#include "PackageLocation_496dd0.h"

class Actor;
class TESIdleForm;
struct PackageTargetRecord;
struct ShortPackageTargetRecord;

class TESPackageData
{
public:
    virtual ~TESPackageData();  // 00
};

// The idle animations a package may play.
class BGSIdleCollection : public BaseFormComponent
{
public:
    BGSIdleCollection();                                    // callee at 0x1d75f0
    ~BGSIdleCollection() override;                          // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    void Load(TESFile* a_file);  // callee at 0x1d7b70

    std::uint8_t  idleFlags;          // 08
    std::int8_t   idleCount;          // 09
    TESIdleForm** idles;              // 10
    float         timerCheckForIdle;  // 18
};
static_assert(sizeof(BGSIdleCollection) == 0x20, "BGSIdleCollection size");

// What a package is aimed at.
class PackageTarget
{
public:
    PackageTarget();                                              // callee at 0x4a5820
    explicit PackageTarget(const PackageTargetRecord& a_record);       // callee at 0x4a5840
    explicit PackageTarget(const ShortPackageTargetRecord& a_record);  // callee at 0x4a5930
    ~PackageTarget();                                             // callee at 0x4a5a20

    std::int32_t GetTargType() const;                          // callee at 0x4a5b10
    void         SetTargType(std::int32_t a_type);             // callee at 0x4a5bd0
    void         SetTargReference(TESObjectREFR* a_reference);  // callee at 0x4a5c40
    void         SetTargValue(std::int32_t a_value);           // callee at 0x4a5cf0
    void Copy(const PackageTarget& a_other);  // callee at 0x4a5d10

    std::int8_t   targType;  // 00
    std::uint8_t  unk01;     // 01
    std::uint16_t unk02;     // 02
    std::uint32_t unk04;     // 04
    TESForm*      target;    // 08
    std::int32_t  value;     // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(PackageTarget) == 0x18, "PackageTarget size");

// Only the values the units use are listed; a package's data stores the type in one byte.
enum PACKAGE_PROCEDURE_TYPE : std::uint32_t
{
    kFind = 0,
    kFollow = 1,
    kEscort = 2,
    kEat = 3,
    kSleep = 4,
    kWander = 5,
    kTravel = 6,
    kAccompany = 7,
    kUseItemAt = 8,
    kAmbush = 9,
    kFleeNotCombat = 10,
    kCastMagic = 11,
    kSandbox = 12,
    kPatrol = 13,
    kGuard = 14,
    kDialogue = 15,
    kUseWeapon = 16,
    kFind2 = 17,
    kPackage = 18,
    kPackageTemplate = 19,
    kAlarm = 21,
    kTrespass = 23,
    kSpectator = 24,
    kInGameDialogue = 28,
    kMovementBlocked = 36
};

struct PACKAGE_DATA
{
    static constexpr std::uint32_t kPackageFlag1 = 1 << 1;
    static constexpr std::uint32_t kMustComplete = 1 << 2;
    static constexpr std::uint32_t kWeaponDrawn = 1 << 23;

    void Endian();  // defined in TESPackage_4989d0.h

    std::uint32_t packFlags;              // 00
    std::int8_t   packType;               // 04
    std::uint8_t  interruptOverrideType;  // 05
    std::uint8_t  maxSpeed;               // 06
    std::uint8_t  unk07;                  // 07
    std::uint16_t foBehaviorFlags;        // 08
    std::uint16_t packageSpecificFlags;   // 0A
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "PACKAGE_DATA size");

// When a package runs.
struct PACK_SCHED_DATA
{
    void Endian();  // callee at 0x4a5650

    std::int8_t  month;      // 00
    std::int8_t  dayOfWeek;  // 01
    std::int8_t  date;       // 02
    std::int8_t  hour;       // 03
    std::int8_t  minute;     // 04
    std::int32_t duration;   // 08
};
static_assert(sizeof(PACK_SCHED_DATA) == 0xC, "PACK_SCHED_DATA size");

class PackageSchedule
{
public:
    PackageSchedule();                                        // callee at 0x4a5660
    explicit PackageSchedule(const PACK_SCHED_DATA& a_data);  // callee at 0x4a5680
    ~PackageSchedule();                                       // callee at 0x4a56c0

    void Copy(const PackageSchedule& a_other);  // callee at 0x4a5700

    PACK_SCHED_DATA psData;  // 00
};
static_assert(sizeof(PackageSchedule) == 0xC, "PackageSchedule size");

struct TESConditionItem;

class TESCondition
{
public:
    ~TESCondition();         // callee at 0x4a6810
    void ClearAllConditions();  // callee at 0x4a6d90
    void Load(TESFile* a_file);  // callee at 0x4a6870

    TESConditionItem* head;  // 00
};
static_assert(sizeof(TESCondition) == 0x8, "TESCondition size");

class TESTopic;
class TESCombatStyle;
class TESQuest;

class PackageEventAction
{
public:
    ~PackageEventAction();       // callee at 0x4a2380
    void Load(TESFile* a_file);  // callee at 0x4a23f0

    struct TopicData
    {
        std::uint32_t type;   // 00
        std::uint32_t unk04;  // 04
        TESTopic*     topic;  // 08
    };

    TESIdleForm*  idle;   // 00
    std::uint32_t type;   // 08
    std::uint32_t unk0C;  // 0C
    TopicData     topic;  // 10
};
static_assert(sizeof(PackageEventAction) == 0x20, "PackageEventAction size");

class TESUseWeaponPackageData;

// What an actor is told to do, where, when and at what.
class TESPackage : public TESForm
{
public:
    ~TESPackage() override;             // 00, the function at 0x496dd0
    bool Load(TESFile* a_file) override;  // 06, the function at 0x4989d0

    static TESPackage* CreatePackage(PACKAGE_PROCEDURE_TYPE a_packageType);  // callee at 0x496a80
    void               CalculateProcedureType(Actor* a_owner);               // callee at 0x49c530
    void               CopyAllFlags(const TESPackage* a_other);              // callee at 0x496fb0

    void SetPackageType(std::int32_t a_type);                          // callee at 0x497810
    void SetPackageLocation(const PackageLocation* a_location);        // the function at 0x497dd0; defined in TESPackage_4989d0.h
    void SetPackageSecondLocation(const PackageLocation* a_location);  // callee at 0x497e90
    PackageLocation* GetPackageSecondLocation() const;                 // callee at 0x497530
    void SetPackageTarget(const PackageTarget* a_target);              // the function at 0x4982d0; defined in TESPackage_4989d0.h
    void SetPackageSchedule(const PackageSchedule* a_schedule);        // the function at 0x498390; defined in TESPackage_4989d0.h
    TESUseWeaponPackageData* GetOrCreateUseWeaponPackageData();        // the function at 0x499ac0; defined in TESPackage_497e90.h
    std::uint32_t GetLocationRadius(Actor* a_actor);                   // callee at 0x49a4b0

    PACKAGE_DATA       packData;        // 20
    std::uint32_t      unk2C;           // 2C
    TESPackageData*    data;            // 30
    PackageLocation*   packLoc;         // 38
    PackageTarget*     packTarg;        // 40
    BGSIdleCollection* idleCollection;  // 48
    PackageSchedule    packSched;       // 50
    std::uint32_t      unk5C;           // 5C
    TESCondition       packConditions;  // 60
    TESCombatStyle*    combatStyle;     // 68
    TESQuest*          ownerQuest;      // 70
    PackageEventAction onBegin;         // 78
    PackageEventAction onEnd;           // 98
    PackageEventAction onChange;        // B8
    std::uint32_t      procedureType;   // D8
    std::uint32_t      refCount;        // DC
};
static_assert(offsetof(TESPackage, onChange) == 0xB8, "TESPackage::onChange offset");
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");
