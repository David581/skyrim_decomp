// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and offsets also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// BGSImpactDataSet, BGSImpactDataSet::BGSImpactDataSet, BGSImpactDataSet::impactMap: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESForm::TESForm, TESForm::~TESForm, TESForm::InitializeData, BGSPreloadable: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// ImpactMap, g_impactMapSentinel, formType, size, freeCount, freeIdx, sentinel, entries: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    TESForm();  // external
    virtual ~TESForm();  // external

    void InitializeData();  // external

    std::uint8_t pad08[0x12];
    std::uint8_t formType;
    std::uint8_t pad1B[0x05];
};

static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSPreloadable
{
public:
    virtual ~BGSPreloadable() {}
};

static_assert(sizeof(BGSPreloadable) == 0x08, "BGSPreloadable size");

extern const std::uint8_t g_impactMapSentinel[];

struct ImpactMap
{
    ImpactMap()
        : size(0)
        , freeCount(0)
        , freeIdx(0)
        , sentinel(g_impactMapSentinel)
        , entries(nullptr)
    {
    }

    ~ImpactMap();  // external

    std::uint8_t pad00[0x0C];
    std::uint32_t size;
    std::uint32_t freeCount;
    std::uint32_t freeIdx;
    const void* sentinel;
    std::uint64_t pad20;
    void* entries;
};

static_assert(offsetof(ImpactMap, size) == 0x0C, "ImpactMap::size offset");
static_assert(offsetof(ImpactMap, sentinel) == 0x18, "ImpactMap::sentinel offset");
static_assert(offsetof(ImpactMap, entries) == 0x28, "ImpactMap::entries offset");
static_assert(sizeof(ImpactMap) == 0x30, "ImpactMap size");

class BGSImpactDataSet
    : public TESForm
    , public BGSPreloadable
{
public:
    BGSImpactDataSet();  // compared: 0x31e120

    ImpactMap impactMap;
};

static_assert(offsetof(BGSImpactDataSet, impactMap) == 0x28, "BGSImpactDataSet::impactMap offset");
static_assert(sizeof(BGSImpactDataSet) == 0x58, "BGSImpactDataSet size");
