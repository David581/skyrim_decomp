// Near miss: 2.0 alignment distance | register-schedule
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14f130 IngredientItem::Function14f130
// Adapted bodies: none
#include "include/14f130/IngredientItem_14f130.h"

bool IngredientItem::Function14f130(const IngredientItem* a_other) const
{
    const std::uint32_t first = formID;
    const std::uint32_t second = a_other->formID;
    void* result;
    const std::uint32_t lower = first >= second ? second : first;
    const std::uint32_t upper = first >= second ? first : second;
    const std::uint64_t key = (static_cast<std::uint64_t>(upper) << 32) | lower;
    return g_pairTable.Find(key, key, &result);
}
