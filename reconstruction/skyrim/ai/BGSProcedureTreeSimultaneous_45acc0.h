// Source exposure: mixed (community headers; the pinned image listing; sibling symbol names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and sibling symbol-file names only
// BGSProcedureTreeSimultaneous: EXE_RTTI
// BGSProcedureTreeSimultaneous::GetFlagOverrides, BGSPackageFlagOverrides: SYMBOLS(tesv-2013-map)
// pFlagOverrides, bRequireAllChildrenToComplete: SYMBOLS(fo4-pdb)
// unknown08, pad39: GUESS(low)
#pragma once

#include <cstdint>

class BGSPackageFlagOverrides;

class BGSProcedureTreeSimultaneous
{
public:
    virtual const BGSPackageFlagOverrides* GetFlagOverrides() const;

    std::uint8_t             unknown08[0x28];                // 08
    BGSPackageFlagOverrides* pFlagOverrides;                 // 30
    bool                     bRequireAllChildrenToComplete;  // 38
    std::uint8_t             pad39[0x7];                     // 39
};
static_assert(sizeof(BGSProcedureTreeSimultaneous) == 0x40, "BGSProcedureTreeSimultaneous size");
