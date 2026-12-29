// Source exposure: mixed (2013 symbol map names; community declarations; names and body from the Fallout 4 sibling f4_decomp; the pinned image listing).
// Code origin: body adapted from the Fallout 4 decompilation, with member offsets and callees read from the Skyrim listing; declarations from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CombatCoverReservation::UnreserveCover, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_4_o2.cpp:198 (CC0-1.0); BSTArray::Remove, Clear and DestructItems follow the merged unmapped/support/FavoriteItemHandler_9a33e0.h of this project
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_4_o2.cpp:198
// CombatCoverLocation: EXE_RTTI
// CombatCoverReservation, CombatCoverReservation::UnreserveCover: SYMBOLS(tesv-2013-map)
// CombatCoverEdge, CombatCoverSegment, pCoverLocation, fStart, fEnd, CoverEdge, SegmentArray, MoveItems: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Remove, DestructItems, QBuffer, Clear: GUESS(low); as in the merged unmapped/support/FavoriteItemHandler_9a33e0.h
// operator[]: GUESS(low)
// unk00, unk08, unk10, unk14, unk18, unk20, unk24, unk30, unk3C, unk48, unk54: GUESS(low); the layout of the cover in the merged CombatCoverLocation_816230.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14009bfa0.cpp:539 resembles BSTArray::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140375120.cpp:301 resembles BSTArray::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405b76b0.cpp:31 resembles BSTArray::Clear (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402a0000_c_f4_mbstarray.cpp:65 resembles BSTArray::Remove (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_f_f4_mbsscraparray-bstarray.cpp:237 resembles BSTArray::DestructItems (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// CombatCoverEdge: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial views, only what the compared function reads is declared
#pragma once

#include <cstddef>
#include <cstdint>

class CombatCoverLocation;

// The edge of the navigation mesh that offers the cover.
struct CombatCoverEdge
{
    std::uint32_t unk00;     // 00
    void*         unk08;     // 08
    std::uint16_t unk10;     // 10
    std::uint32_t unk14;     // 14
    std::uint32_t unk18;     // 18
    std::uint32_t unk20;     // 20
    float         unk24[3];  // 24
    float         unk30[3];  // 30
    float         unk3C[3];  // 3C
    float         unk48[3];  // 48
    float         unk54;     // 54
};
static_assert(sizeof(CombatCoverEdge) == 0x58, "CombatCoverEdge size");

// A stretch of the edge, free while it has no location.
struct CombatCoverSegment
{
    CombatCoverLocation* pCoverLocation;  // 00
    float                fStart;          // 08
    float                fEnd;            // 0C
};
static_assert(sizeof(CombatCoverSegment) == 0x10, "CombatCoverSegment size");

// The element count of an engine array.
class BSTArrayBase
{
public:
    // Moves items inside the array's block.
    void MoveItems(void* a_items, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

    std::uint32_t size;  // 00
};

class BSTArrayHeapAllocator
{
public:
    void*         data;      // 00
    std::uint64_t capacity;  // 08
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    T&       operator[](std::uint32_t a_index) { return static_cast<T*>(data)[a_index]; }
    const T& operator[](std::uint32_t a_index) const { return static_cast<const T*>(data)[a_index]; }

    void* QBuffer() { return data; }

    void Clear()
    {
        if (QBuffer()) {
            size = 0;
        }
    }

    // Removes items and closes the gap; removing all of them empties the array.
    void Remove(std::uint32_t a_index, std::uint32_t a_count)
    {
        if (a_count == size) {
            Clear();
        } else {
            DestructItems(a_index, a_count);
            MoveItems(QBuffer(), a_index, a_index + a_count, size - a_index - a_count, sizeof(T));
            size -= a_count;
        }
    }

private:
    void DestructItems(std::uint32_t a_index, std::uint32_t a_count)
    {
        T* const items = static_cast<T*>(QBuffer()) + a_index;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            items[i].~T();
        }
    }
};

// Keeps track of which stretches of one cover edge are taken.
class CombatCoverReservation
{
public:
    bool UnreserveCover(CombatCoverLocation* a_location);

    CombatCoverEdge              CoverEdge;     // 00
    BSTArray<CombatCoverSegment> SegmentArray;  // 58
};
static_assert(offsetof(CombatCoverReservation, SegmentArray) == 0x58, "SegmentArray offset");
