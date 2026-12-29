// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, also through IFunctionArguments.h; through the merged headers TESForm.h and AutoMemContext.h, names from the 2013 linker map, Fallout 4 PDB hints and sibling sources).
// Code origin: adapted; the clearing of the array follows the merged unmapped/support/BSTArray_14c6dd0.cpp (0x14c6dd0), which does it for an array with another storage; the rest is original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14c86d0 BSScript::Internal::ZeroArguments::operator()
// CI hash: 0x14c86d0 ??RZeroArguments@Internal@BSScript@@UEBA_NAEAV?$BSScrapArray@VVariable@BSScript@@@@@Z
// Adapted bodies: BSTArray_14c6dd0::~BSTArray_14c6dd0 in unmapped/support/BSTArray_14c6dd0.cpp (matched 0x14c6dd0).
#include "ZeroArguments_14c86d0.h"

// Empties the array: destroys the values in it and gives its block back. Always returns true.
bool BSScript::Internal::ZeroArguments::operator()(BSScrapArray<BSScript::Variable>& a_dst) const
{
    const AutoMemContext context(kScriptEventContext);
    BSScript::Variable* const values = ScriptValues(a_dst);
    if (values) {
        const std::uint32_t valueCount = a_dst.size;
        for (std::uint32_t i = 0; i < valueCount; ++i) {
            values[i].~Variable();
        }
        a_dst.Free();
        a_dst.size = 0;
    }
    return true;
}
