// Source exposure: mixed (community declarations; the pinned image listing; names of the merged units skyrim_shared/magic/IngredientItem_14f0a0 and unmapped/support/ScatterTable_14f8c0, the latter with names from the FO4 PDB).
// Code origin: original reconstruction from the pinned image listing; minimal stand-ins keep only the storage this body reads.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IngredientItem, formID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IngredientItem::Function14f130: GUESS(low); the name is the inventory placeholder from the RVA.
// SetAtImpl, NoOpPreviousValueFunctor: SYMBOLS(fo4-pdb) STANDIN
// PairEntry_14f130, PairTable_14f130, NoOpPreviousValueFunctor_14f130, key, next, unk00, capacity, freeCount, lastFree, sentinel, unk18, entries, a_key, a_value, a_previous, a_other, unk10: GUESS(low)
// g_pairTable14f130: GUESS(low); the same object as g_pairTable20766c8 in the merged unit skyrim_shared/magic/PairTable_84e0.h, whose type for it has a destructor
#pragma once
#include <cstddef>
#include <cstdint>

struct PairEntry_14f130
{
    std::uint64_t     key;   // 00
    PairEntry_14f130* next;  // 08
};

// What an insertion tells about the value it replaces: nothing.
struct NoOpPreviousValueFunctor_14f130
{
};

// A chained hash table of form id pairs. The key is the whole entry, so an insertion passes it as the value too.
class PairTable_14f130
{
public:
    bool SetAtImpl(const std::uint64_t& a_key, const std::uint64_t& a_value, NoOpPreviousValueFunctor_14f130& a_previous);  // callee at 0x14f8c0

    std::uint32_t     unk00;      // 00
    std::uint32_t     capacity;   // 04
    std::uint32_t     freeCount;  // 08
    std::uint32_t     lastFree;   // 0C
    PairEntry_14f130* sentinel;   // 10
    std::uint64_t     unk18;      // 18
    PairEntry_14f130* entries;    // 20
};
static_assert(offsetof(PairTable_14f130, entries) == 0x20, "PairTable_14f130::entries offset");

// The pairs of ingredient form ids.
extern PairTable_14f130 g_pairTable14f130;  // address 0x20766c8

class IngredientItem
{
public:
    void Function14f130(IngredientItem* a_other);  // compared: 0x14f130

    std::uint64_t unk00[2];  // 00
    std::uint32_t unk10;     // 10
    std::uint32_t formID;    // 14
};
static_assert(offsetof(IngredientItem, formID) == 0x14, "form id offset");
