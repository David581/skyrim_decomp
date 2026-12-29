// Source exposure: mixed (sibling sources; community declarations and run-time type information through the included header; the pinned image listing).
// Code origin: the bodies follow the cited sibling file and are corrected to the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_9_f4_mbsscraparray-bstarray.cpp:98
// Adapted bodies: TESNPC::GetHeadPart and TESNPC::ClearHeadParts in the header, and TESNPC::RemoveHeadType (CC0-1.0)
// 0x3c5eb0 TESNPC::RemoveHeadType
// CI hash: 0x3c5eb0 ?RemoveHeadType@TESNPC@@QEAAXW4HeadPartType@BGSHeadPart@@@Z
#include "TESNPC_3c5eb0.h"

// Takes the part of a type, with the parts it brings along, off the character and rebuilds the list from the rest.
void TESNPC::RemoveHeadType(BGSHeadPart::HeadPartType aeType)
{
    BGSHeadPart* removed = GetHeadPart(aeType);

    BSScrapArray<BGSHeadPart*> kept(numHeadParts);
    for (std::uint32_t i = 0; i < numHeadParts; ++i) {
        bool keep = true;
        if (removed) {
            keep = removed != headParts[i] && removed->extraParts.GetItemIndex(headParts[i]) == BSTArrayBase::kNoIndex;
        }
        if (keep) {
            kept.Add(headParts[i]);
        }
    }

    std::uint32_t              usedTypes = 0;
    BSScrapArray<BGSHeadPart*> merged;
    {
        TESNPCHelper::MergeHeadPartsFunctor merge = { &merged, &usedTypes };
        kept.ForEach(merge);
    }

    ClearHeadParts();
    CopyHeadPartsFrom(merged);
}
