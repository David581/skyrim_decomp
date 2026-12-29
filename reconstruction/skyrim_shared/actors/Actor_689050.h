// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the FO4 sibling body named below; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Actor::GetMissedPacks is adapted from the FO4 sibling and checked against the pinned image listing; the rest is original reconstruction from that listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_c_o2_mbsscraparray-bstarray.cpp:127 (Actor::GetMissedPacks, CC0-1.0)
// GetMissedPacks: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AliasAddPackagesToListFunc, AddPackagesToListFunc, IAliasFunctor, IPackageVisitor: EXE_RTTI STANDIN
// TESNPC, TESAIForm, TESPackage, PackageList, AIProcess, Calendar, BGSKeyword, ExtraDataList, GetSingleton, GetHour, GetDay, GetMonth, GetYear, GetLinkedRef, extraList, currentProcess, currentPackage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetPackageThatIsRunning, GetDayOfTheWeek, IsInterruptPackage, GetPackage, HasExtraData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScrapArray, BSScrapArrayAllocator, BSTArrayBase: from bscore/BSScrapArray.h, labelled there
// PackageDating, iHour, iDay, iMonth, iYear, packages, current, found: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectREFRDef, PackageListDef, Visit, Actor, aiForm, aiPackList, GetProcessedDay, GetProcessedMonth, GetProcessedYear, Function172b80, Function4a2ff0, Function6af9d0, RemoveElementsce0980, RemoveAt, Find, kNotFound, objectReference, g_calendar21a05d0, kAliasInstanceArray, unk*: GUESS(low)
// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:80 resembles Find (found by the origin check after drafting; not opened; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"

class BGSKeyword;
class TESObjectREFR;
class TESPackage;

// An hour, a day, a month and a year.
struct PackageDating
{
    std::int32_t iHour;   // 00
    std::int32_t iDay;    // 04
    std::int32_t iMonth;  // 08
    std::int32_t iYear;   // 0C
};
static_assert(sizeof(PackageDating) == 0x10, "PackageDating size");

class Calendar;

extern Calendar* g_calendar21a05d0;

class Calendar
{
public:
    static Calendar* GetSingleton() { return g_calendar21a05d0; }

    float         GetHour() const;          // callee at 0x645fe0
    std::int8_t   GetDay() const;           // callee at 0x645fc0
    std::uint32_t GetMonth() const;         // callee at 0x645fa0
    std::uint32_t GetYear() const;          // callee at 0x645ef0
    std::uint32_t GetDayOfTheWeek() const;  // callee at 0x6460b0
};

class TESPackage
{
public:
    bool IsInterruptPackage() const;  // callee at 0x49c4d0
};

// Sees the packages of an alias.
class IAliasFunctor
{
public:
    virtual ~IAliasFunctor() {}                       // 00
    virtual std::uint32_t Visit(const void* a_alias) = 0;  // 01
};

// Sees the packages of a list.
class IPackageVisitor
{
public:
    virtual std::uint32_t Visit(TESPackage* a_package) = 0;  // 00
};

// Adds the packages of the aliases, and tells whether the current one was among them.
class AliasAddPackagesToListFunc : public IAliasFunctor
{
public:
    AliasAddPackagesToListFunc(BSScrapArray<TESPackage*>& a_packages, TESPackage* a_current) : packages(&a_packages), current(a_current), found(false) {}
    std::uint32_t Visit(const void* a_alias) override;  // 01

    BSScrapArray<TESPackage*>* packages;  // 08
    TESPackage*                current;   // 10
    bool                       found;     // 18
};
static_assert(offsetof(AliasAddPackagesToListFunc, found) == 0x18, "AliasAddPackagesToListFunc::found offset");

// Adds the packages of a list.
struct AddPackagesToListFunc : public IPackageVisitor
{
    explicit AddPackagesToListFunc(BSScrapArray<TESPackage*>& a_packages) : packages(&a_packages) {}
    std::uint32_t Visit(TESPackage* a_package) override;  // 00

    BSScrapArray<TESPackage*>* packages;  // 08
};

class PackageList
{
public:
    void Function4a2ff0(IPackageVisitor& a_visitor) const;  // callee at 0x4a2ff0

    void* unk00;  // 00
};

class TESAIForm
{
public:
    std::uint8_t unk00[0x18];  // 00
    PackageList  aiPackList;   // 18
};
static_assert(offsetof(TESAIForm, aiPackList) == 0x18, "TESAIForm::aiPackList offset");

class TESNPC
{
public:
    std::uint8_t unk00[0xB0];  // 00
    TESAIForm    aiForm;       // B0
};
static_assert(offsetof(TESNPC, aiForm) == 0xB0, "TESNPC::aiForm offset");

class ExtraDataList
{
public:
    static constexpr std::uint32_t kAliasInstanceArray = 0x88;

    TESPackage* GetPackage() const;                         // callee at 0x164cc0
    bool        HasExtraData(std::uint32_t a_type) const;   // callee at 0x2410c0
    void        Function172b80(IAliasFunctor& a_functor) const;  // callee at 0x172b80

    void* unk00;  // 00
};

class AIProcess
{
public:
    std::uint32_t GetProcessedDay() const;    // callee at 0x6e8420
    std::uint32_t GetProcessedMonth() const;  // callee at 0x6e8430
    std::uint32_t GetProcessedYear() const;   // callee at 0x6e8440
    TESPackage*   GetPackageThatIsRunning();  // callee at 0x6e9a80

    std::uint8_t unk00[0x20];     // 00
    TESPackage*  currentPackage;  // 20
};
static_assert(offsetof(AIProcess, currentPackage) == 0x20, "AIProcess::currentPackage offset");

// Closes the gap that an element leaves, callee at 0xce0980.
void RemoveElementsce0980(std::uint32_t* a_size, void* a_data, std::uint32_t a_first, std::uint32_t a_next, std::uint32_t a_count, std::uint32_t a_elemSize);

constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

// Gives the place of an element in an array, or kNotFound.
template <class T>
inline std::uint32_t Find(const BSScrapArray<T>& a_array, const T& a_item)
{
    std::uint32_t       found = kNotFound;
    const std::uint32_t count = a_array.size();
    for (std::uint32_t i = 0; i < count && found == kNotFound; ++i) {
        if (a_array.data()[i] == a_item) {
            found = i;
        }
    }
    return found;
}

// Takes elements out of an array.
template <class T>
inline void RemoveAt(BSScrapArray<T>& a_array, std::uint32_t a_index, std::uint32_t a_count)
{
    if (a_array._size == a_count) {
        a_array.clear(false);
    } else {
        RemoveElementsce0980(&a_array._size, a_array._data, a_index, a_index + a_count, a_array._size - a_index - a_count, sizeof(T));
        a_array._size -= a_count;
    }
}

class Actor
{
public:
    void GetMissedPacks(BSScrapArray<TESPackage*>& a_missed) const;  // compared: 0x689050

    TESObjectREFR* GetLinkedRef(BGSKeyword* a_keyword) const;  // callee at 0x302050
    void           Function6af9d0(BSScrapArray<TESPackage*>& a_all, BSScrapArray<TESPackage*>& a_missed, PackageDating a_start, const PackageDating& a_end, std::uint32_t a_dayOfTheWeek, TESObjectREFR* a_linkedRef) const;  // callee at 0x6af9d0

    std::uint8_t  unk00[0x40];      // 00
    TESNPC*       objectReference;  // 40
    std::uint8_t  unk48[0x28];      // 48
    ExtraDataList extraList;        // 70
    std::uint8_t  unk78[0x80];      // 78
    AIProcess*    currentProcess;   // F8
};
static_assert(offsetof(Actor, objectReference) == 0x40, "Actor::objectReference offset");
static_assert(offsetof(Actor, extraList) == 0x70, "Actor::extraList offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
