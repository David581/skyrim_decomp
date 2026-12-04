// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerControls, PlayerInputHandler: EXE_RTTI
// handlers, BSTArray, size, capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerControls::Function7af690, entries, pad0C, pad14, unk000, Find: GUESS(low)
#pragma once

#include <cstdint>

class PlayerInputHandler;

template <class T>
struct BSTArray
{
    std::uint32_t Find(const T& a_value) const
    {
        std::uint32_t index = static_cast<std::uint32_t>(-1);
        for (std::uint32_t i = 0; i < size && index == static_cast<std::uint32_t>(-1); ++i) {
            if (entries[i] == a_value) {
                index = i;
            }
        }
        return index;
    }

    T*            entries;   // 00
    std::uint32_t capacity;  // 08
    std::uint32_t pad0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t pad14;     // 14
};

class PlayerControls
{
public:
    bool Function7af690(PlayerInputHandler* a_handler) const;

    std::uint8_t                  unk000[0x58];  // 000 event sink bases, singleton and control data
    BSTArray<PlayerInputHandler*> handlers;      // 058
};
