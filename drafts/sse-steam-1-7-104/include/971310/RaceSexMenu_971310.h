// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RaceSexMenu: EXE_RTTI
// BSTArray, unk040: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RaceSexMenu::FindOptionIndex, PartRecord, PartSource, parts, category, items, allotted, used, Count, IndexOf, unk00, unk08, unk0C, unk14, unk70: GUESS(low)
#pragma once

#include <cstdint>

template <class T>
class BSTArray
{
public:
    T* begin() { return used != 0 ? items : nullptr; }
    T* end() { return used != 0 ? items + used : nullptr; }
    std::uint32_t Count() const { return used; }

    // Position of the first slot equal to wanted; Count() when there is none.
    std::uint32_t IndexOf(const T& wanted)
    {
        std::uint32_t index = 0;
        for (T& slot : *this) {
            if (slot == wanted) {
                break;
            }
            ++index;
        }
        return index;
    }

    T*            items;
    std::uint32_t allotted;
    std::uint32_t unk0C;
    // 10
    std::uint32_t used;
    std::uint32_t unk14;
};

// A record that belongs to one option category.
struct PartRecord
{
    std::uint8_t unk00[0x6C];
    // 6C
    std::int32_t category;
};

struct PartSource
{
    std::uint64_t         unk00;
    // 08
    BSTArray<PartRecord*> parts;
};

class RaceSexMenu
{
public:
    // Position of source's record for category in that category's option list, or 0 when it is not listed.
    std::uint32_t FindOptionIndex(std::int32_t category, PartSource& source);

    std::uint8_t          unk00[0x40];
    // 40
    BSTArray<PartRecord*> unk040[0x7];
};
