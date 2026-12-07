// Source exposure: mixed (community headers; the pinned image listing; sibling symbol names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and sibling symbol-file names only
// BGSProcedureBase: EXE_RTTI
// BGSProcedureBase::GetFlagOverrides, BGSProcedureBase::GetSuccessCompletesPackage, BGSPackageFlagOverrides: SYMBOLS(tesv-2013-map)
// flags, flagOverrides, unknown08, unknown29: GUESS(low)
#pragma once

#include <cstdint>

class BGSPackageFlagOverrides;

class BGSProcedureBase
{
public:
    // Slot order is a guess; RTTI shows a vtable, not which slot each declared virtual takes.
    virtual const BGSPackageFlagOverrides* GetFlagOverrides() const;
    virtual bool GetSuccessCompletesPackage() const;

    std::uint8_t             unknown08[0x20];  // 08
    std::uint8_t             flags;            // 28
    std::uint8_t             unknown29[0x7];   // 29
    BGSPackageFlagOverrides* flagOverrides;    // 30
};
static_assert(sizeof(BGSProcedureBase) == 0x38, "BGSProcedureBase size");
