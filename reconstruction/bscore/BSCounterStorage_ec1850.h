// Source exposure: mixed (community headers; the pinned image listing; sibling symbol names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and sibling symbol-file names only
// BSCounterStorage: EXE_RTTI
// GetSize, GetPosition: SYMBOLS(fo4-pdb); names and the 64-bit unsigned return type both come from that database's prototypes
// storageBase, size, position: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSCounterStorage
{
public:
    // Slot order is a guess; RTTI shows a vtable, not which slot each declared virtual takes.
    virtual ~BSCounterStorage();

    virtual std::size_t GetSize() const;
    virtual std::size_t GetPosition() const;

    std::uint8_t storageBase[0x18];  // 08
    std::uint32_t size;              // 20
    std::uint32_t position;          // 24
};
static_assert(sizeof(BSCounterStorage) == 0x28, "BSCounterStorage size");
