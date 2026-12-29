// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling bodies; layouts, offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESPackage::QualifyAsCurrentPackage and TestHour from the cited files (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_d_f5.cpp:343
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_e_f2.cpp:253
// TESPackage, TESPackage::QualifyAsCurrentPackage, TestHour: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); that 0x49d800 is QualifyAsCurrentPackage is a guess from the sibling caller
// TESObjectREFR, TESObjectREFR::GetLinkedRef, Actor, BGSKeyword, PackageLocation, PACKAGE_DATA, TESCustomPackageData, TESCondition, ConditionCheckParams, Calendar, Calendar::GetMonth, Calendar::GetDay, Calendar::GetHour, TESPackage::packData, TESPackage::packLoc, TESPackage::packTarg: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// PackageTarget: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// PackageSchedule, month, dayOfWeek, date, hour, minute, duration, packSched, packConditions, packData, packFlags, kOncePerDay, extraList, IsTrue, TESCondition::head: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetLocType, GetTargReference: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// actionRef, targetRef, quest, questStartEvent, packageDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESPackage::IsItDayOfTheWeek, GetStartHour, GetMonth, GetDayOfWeek, GetDate, GetDuration, HasFlag, IsNeverRun, IsOncePerDay, IsSandboxAroundLinkedRef, kNeverRun, pPackData, g_calendar21a05d0, a_flag: GUESS(low)
// PACKAGE_TYPE, kTravel, kSandbox, kPatrol, kPackage, kPackageTemplate, kNearLinkedReference, templateParent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sandboxLinkedRef: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/forms/TESForm_2e1810.h"
#include "../../skyrim_shared/extradata/ExtraDataList_165460.h"
#include "BSPointerHandleManagerInterface.h"

class BGSKeyword;
class TESPackage;

// Partial view of a placed object: the linked reference and the extra data.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    TESObjectREFR* GetLinkedRef(BGSKeyword* a_keyword);  // callee at 0x302050

    std::uint8_t  unk30[0x40];  // 30
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR
{};

class Calendar
{
public:
    std::int32_t GetMonth() const;  // callee at 0x645fa0
    std::int8_t  GetDay() const;    // callee at 0x645fc0
    float        GetHour() const;   // callee at 0x645fe0
};

extern Calendar* g_calendar21a05d0;

// When a package is scheduled; a month, a day of the week or an hour of -1 and a date of 0 mean any.
struct PackageSchedule
{
    float GetStartHour() const;  // callee at 0x4a56d0
    std::int32_t GetMonth() const { return month; }
    std::int8_t  GetDayOfWeek() const { return dayOfWeek; }
    std::int8_t  GetDate() const { return date; }
    std::int8_t  GetHour() const { return hour; }
    std::int32_t GetDuration() const { return duration; }

    std::int8_t  month;      // 00
    std::int8_t  dayOfWeek;  // 01
    std::int8_t  date;       // 02
    std::int8_t  hour;       // 03
    std::int8_t  minute;     // 04
    std::uint8_t unk05[3];   // 05
    std::int32_t duration;   // 08, in minutes
};
static_assert(sizeof(PackageSchedule) == 0xC, "PackageSchedule size");

class PackageLocation
{
public:
    static constexpr std::int32_t kNearLinkedReference = 6;

    std::int32_t GetLocType() const;  // callee at 0x4a3480
};

class PackageTarget
{
public:
    ObjectRefHandle GetTargReference() const;  // callee at 0x4a6610
};

struct ConditionCheckParams
{
    ConditionCheckParams(TESObjectREFR* a_subject, TESObjectREFR* a_target, TESForm* a_owner);  // callee at 0x4a6660

    TESObjectREFR* actionRef;        // 00
    TESObjectREFR* targetRef;        // 08
    void*          quest;            // 10
    void*          questStartEvent;  // 18
    void*          unk20;            // 20
    bool           unk28;            // 28
    void*          packageDataList;  // 30
};
static_assert(sizeof(ConditionCheckParams) == 0x38, "ConditionCheckParams size");

struct TESCondition
{
    bool IsTrue(ConditionCheckParams& a_params) const;  // callee at 0x4a6e70

    void* head;  // 00
};

struct PACKAGE_DATA
{
    std::uint32_t packFlags;           // 0, kOncePerDay, kNeverRun and others
    std::int8_t   packType;            // 4
    std::uint8_t  unk05[5];            // 5
    std::uint16_t unkSpecific0 : 6;    // A, bits 0 to 5
    std::uint16_t sandboxLinkedRef : 1;  // A, bit 6
    std::uint16_t unkSpecific7 : 9;    // A, bits 7 to 15
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "PACKAGE_DATA size");

enum PACKAGE_TYPE : std::int8_t
{
    kTravel = 6,
    kSandbox = 12,
    kPatrol = 13,
    kPackage = 18,
    kPackageTemplate = 19
};

// Partial view of the data of a package made from a template.
class TESCustomPackageData
{
public:
    std::uint8_t unk00[0x30];      // 00
    TESPackage*  templateParent;  // 30
};

class TESPackage : public TESForm
{
public:
    bool QualifyAsCurrentPackage(Actor* apActor);      // compared: 0x49d800
    bool IsItDayOfTheWeek(bool a_testPreviousDay) const;  // callee at 0x49d360

    static constexpr std::uint32_t kOncePerDay = 0x400;
    static constexpr std::uint32_t kNeverRun = 0x8000;

    // Whether the flag is set.
    bool HasFlag(std::uint32_t a_flag) const
    {
        if (packData.packFlags & a_flag) {
            return true;
        }
        return false;
    }

    // Whether the package is switched off.
    bool IsNeverRun() const { return HasFlag(kNeverRun); }
    // Whether the package runs at most once a day.
    bool IsOncePerDay() const { return HasFlag(kOncePerDay); }
    bool IsSandboxAroundLinkedRef() const { return packData.sandboxLinkedRef; }

    PACKAGE_DATA          packData;        // 20
    std::uint32_t         unk2C;           // 2C
    TESCustomPackageData* pPackData;       // 30
    PackageLocation*      packLoc;         // 38
    PackageTarget*        packTarg;        // 40
    std::uint64_t         unk48;           // 48
    PackageSchedule       packSched;       // 50
    std::uint32_t         unk5C;           // 5C
    TESCondition          packConditions;  // 60
};
static_assert(offsetof(TESPackage, packData) == 0x20, "TESPackage::packData offset");
static_assert(offsetof(TESPackage, packSched) == 0x50, "TESPackage::packSched offset");
static_assert(offsetof(TESPackage, packConditions) == 0x60, "TESPackage::packConditions offset");
