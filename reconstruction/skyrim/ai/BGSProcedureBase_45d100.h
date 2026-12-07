// Source exposure: mixed (community headers; the pinned image listing; sibling symbol names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and sibling symbol-file names only
// BGSProcedureBase: EXE_RTTI
// BGSProcedureBase::GetFlagOverrides, BGSPackageFlagOverrides: SYMBOLS(tesv-2013-map)
// flagOverrides, unknown08: GUESS(low)
#pragma once

#include <cstdint>

class BGSPackageFlagOverrides;

class BGSProcedureBase
{
public:
    virtual const BGSPackageFlagOverrides* GetFlagOverrides() const;

    std::uint8_t             unknown08[0x28];  // 08
    BGSPackageFlagOverrides* flagOverrides;    // 30
};
static_assert(sizeof(BGSProcedureBase) == 0x38, "BGSProcedureBase size");
