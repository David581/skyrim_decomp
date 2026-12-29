// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_6_o2.cpp:435
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingCell, BSPathingCell: EXE_RTTI
// PathingCell::operator==: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingCell::GetType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingCellPtr, BSPathingCellPtr::cell, BSPathingCell::Slot00, BSPathingCell::unk08, PathingCell::GetTypeId, PathingCell::Cast, g_pathingCellType31ed2f8, kPathingCellName18dd180, GenerateCRC_ce2240, PathingCell::unk14: GUESS(low)
// PathingCell::unk10: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

// Hashes a name into the slot.
void GenerateCRC_ce2240(std::uint32_t* a_slot, const char* a_name, std::uint32_t a_seed);  // callee at 0xce2240, declared only

extern std::uint32_t g_pathingCellType31ed2f8;
extern const char    kPathingCellName18dd180[];

class BSPathingCell
{
public:
    virtual void          Slot00();         // 00
    virtual std::uint32_t GetType() const;  // 01

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(BSPathingCell) == 0x10, "BSPathingCell size");

struct BSPathingCellPtr
{
    BSPathingCell* cell;  // 00
};

class PathingCell : public BSPathingCell
{
public:
    // Returns the class's type id, which is hashed from its name on first use.
    static std::uint32_t GetTypeId()
    {
        if (!g_pathingCellType31ed2f8) {
            GenerateCRC_ce2240(&g_pathingCellType31ed2f8, kPathingCellName18dd180, 0);
        }
        return g_pathingCellType31ed2f8;
    }

    // Returns the cell as a PathingCell, or null for no cell or one of another class.
    static const PathingCell* Cast(const BSPathingCellPtr& a_cell)
    {
        const BSPathingCell* const cell = a_cell.cell;
        if (cell) {
            const std::uint32_t type = GetTypeId();
            if (cell->GetType() == type) {
                return static_cast<const PathingCell*>(a_cell.cell);
            }
        }
        return nullptr;
    }

    bool operator==(const BSPathingCellPtr& a_other) const;  // compared: 0x4e0520

    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(PathingCell) == 0x18, "PathingCell size");
