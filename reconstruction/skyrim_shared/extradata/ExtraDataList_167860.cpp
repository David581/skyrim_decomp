// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; reduced CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x167860 ExtraDataList::FindKeywordForLinkedRef
// CI hash: 0x167860 ?FindKeywordForLinkedRef@ExtraDataList@@QEAA_NPEAVTESObjectREFR@@PEAPEAVBGSKeyword@@@Z
// Adapted bodies: none
#include "ExtraDataList_167860.h"

// Looks for the linked reference entry that points at the target and hands back its keyword.
bool ExtraDataList::FindKeywordForLinkedRef(TESObjectREFR* target, BGSKeyword** keywordOut)
{
    bool found = false;
    auto* extra = static_cast<ExtraLinkedRef*>(GetByType(kLinkedRefExtraType));
    if (extra) {
        for (std::uint32_t i = 0; !found && i < extra->linkedRefs.count; ++i) {
            if (extra->linkedRefs.at(i).refr == target) {
                if (keywordOut) {
                    *keywordOut = extra->linkedRefs.at(i).keyword;
                }
                found = true;
            }
        }
    }
    return found;
}
