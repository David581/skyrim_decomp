// Source exposure: mixed (community headers; the pinned image listing; sibling symbol names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and sibling symbol-file names only
// BGSProcedureTreeSimultaneous: EXE_RTTI
// BGSProcedureTreeSimultaneous::GetFlagOverrides, BGSPackageFlagOverrides: SYMBOLS(tesv-2013-map)
// pFlagOverrides: SYMBOLS(fo4-pdb); not the BGSProcedureBase member at the same offset, which belongs to a separate class
// unknown08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSPackageFlagOverrides;

class BGSProcedureTreeSimultaneous
{
public:
    // Slot order is a guess; RTTI shows a vtable, not which slot each declared virtual takes.
    virtual const BGSPackageFlagOverrides* GetFlagOverrides() const;

    std::uint8_t             unknown08[0x28];  // 08
    BGSPackageFlagOverrides* pFlagOverrides;   // 30
};
static_assert(offsetof(BGSProcedureTreeSimultaneous, pFlagOverrides) == 0x30, "BGSProcedureTreeSimultaneous::pFlagOverrides offset");
