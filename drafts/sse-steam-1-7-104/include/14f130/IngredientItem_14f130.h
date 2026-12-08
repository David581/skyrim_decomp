// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IngredientItem, formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); stand-in view with only the form id
// Function14f130, IngredientPairTable, Find, g_pairTable, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Looks up a pair of form ids packed as one 64-bit key (larger id in the high half).
class IngredientPairTable
{
public:
    bool Find(const std::uint64_t& a_key, const std::uint64_t& a_probe, void** a_result);
};

extern IngredientPairTable g_pairTable;

class IngredientItem
{
public:
    bool Function14f130(const IngredientItem* a_other) const;

    std::uint8_t unk00[0x14];
    std::uint32_t formID;  // 14
};
static_assert(offsetof(IngredientItem, formID) == 0x14, "IngredientItem::formID position");
