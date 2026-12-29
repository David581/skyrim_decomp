// Source exposure: mixed (community declarations; the pinned image listing; names of the merged units skyrim_shared/magic/IngredientItem_14f0a0 and unmapped/support/ScatterTable_14f8c0, the latter with names from the FO4 PDB).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14f130 IngredientItem::Function14f130
// CI hash: 0x14f130 ?Function14f130@IngredientItem@@QEAAXPEAV1@@Z
// Adapted bodies: none.
#include "IngredientItem_14f130.h"
#include <algorithm>

// Adds the pair of this form and the other to the global pair table; the larger form id is the upper half of the key.
void IngredientItem::Function14f130(IngredientItem* a_other)
{
    const std::uint32_t a = formID;
    const std::uint32_t b = a_other->formID;
    const std::uint32_t hi = std::max(a, b);
    const std::uint32_t lo = std::min(b, a);
    const std::uint64_t key = (static_cast<std::uint64_t>(hi) << 32) | lo;
    NoOpPreviousValueFunctor_14f130 previous;
    g_pairTable14f130.SetAtImpl(key, key, previous);
}
