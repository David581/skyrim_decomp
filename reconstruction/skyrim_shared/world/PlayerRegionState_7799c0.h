// Source exposure: mixed (the pinned image listing; RTTI class names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PlayerRegionState: EXE_RTTI
// PlayerRegionState::currentRegion, TESRegion, TESRegion::currentWeather, TESForm, TESWeather, BGSSaveGameBuffer, BGSSaveGameBuffer::SaveForm: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerRegionState::SaveCurrentRegionForms, gap00, TESRegion::unk20, TESForm::unk00, onlyIfChanged: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    std::uint64_t unk00[0x4];
};

class TESWeather : public TESForm
{
};

class TESRegion : public TESForm
{
public:
    std::uint64_t unk20[0x3];
    // 38
    TESWeather* currentWeather;
};

class BGSSaveGameBuffer
{
public:
    void SaveForm(TESForm* form, bool onlyIfChanged);
};

class PlayerRegionState
{
public:
    // CrashLogger records only an address-derived name for this method; the name here describes it.
    void SaveCurrentRegionForms(BGSSaveGameBuffer* buffer);

    std::uint64_t gap00[0x9];
    // 48
    TESRegion* currentRegion;
};

static_assert(0x38 == offsetof(TESRegion, currentWeather), "region weather follows three pointers after the form");
static_assert(0x48 == offsetof(PlayerRegionState, currentRegion), "current region follows the region arrays");
