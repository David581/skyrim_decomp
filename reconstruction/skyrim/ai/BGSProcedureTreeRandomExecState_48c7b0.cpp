// Source exposure: mixed (the executable's run-time type information; sibling sources; the pinned image listing).
// Code origin: written from the pinned image listing; Shuffle, the array access and the class layout are adapted from the cited sibling files and corrected to the listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404bbf70.cpp:14
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406b0000_8_f4.cpp:47
// Adapted bodies: Shuffle, BSTArray::operator[] and BSTArray::GetSize, in the header, from the first file (CC0-1.0)
// 0x48c7b0 BGSProcedureTreeRandomExecState::Permute48c7b0
// CI hash: 0x48c7b0 ?Permute48c7b0@BGSProcedureTreeRandomExecState@@QEAAXXZ
#include "BGSProcedureTreeRandomExecState_48c7b0.h"

// Starts over with the children in a new random order.
void BGSProcedureTreeRandomExecState::Permute48c7b0()
{
    iPermutationArrayIndex = 0;

    const std::uint32_t size = iPermutationA.GetSize();
    for (std::uint32_t i = 0; i < size; ++i) {
        iPermutationA[i] = i;
    }

    Shuffle(iPermutationA, size);
}
