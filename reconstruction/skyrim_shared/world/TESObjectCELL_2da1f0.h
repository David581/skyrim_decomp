// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: none in this header. AutoMemContext comes from the merged header bscore/AutoMemContext.h, whose own header lines label it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, LOADED_CELL_DATA, loadedData, unk130, BSTArrayBase, BSTArray, capacity, size, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24)
// RemoveLoadedEntry2da1f0, RemoveUnordered, IndexOf, entries, count, length, entry, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

class BSTArrayBase
{
public:
    // shifts element runs inside the storage; the CrashLogger PDB files it under BSTArray
    void RemoveElements(void* entries, std::uint32_t destination, std::uint32_t source, std::uint32_t moved,
                        std::uint32_t elementSize);

    std::uint32_t count;
};

template <class T>
class BSTArray
{
public:
    std::uint32_t size() const { return base.count; }
    const T* data() const { return entries; }

    std::uint32_t IndexOf(const T& entry) const
    {
        std::uint32_t found = static_cast<std::uint32_t>(-1);
        const std::uint32_t length = size();
        for (std::uint32_t i = 0; i < length && found == static_cast<std::uint32_t>(-1); ++i) {
            if (data()[i] == entry) {
                found = i;
            }
        }
        return found;
    }

    // fills the hole with the last entry; the order of the rest is not kept
    void RemoveUnordered(std::uint32_t index)
    {
        std::uint32_t tail = size() - index - 1;
        std::uint32_t moved = tail < 1 ? tail : 1;
        base.RemoveElements(entries, index, size() - moved, moved, sizeof(T));
        --base.count;
    }

    T* entries;
    std::uint64_t capacity;
    BSTArrayBase base;
};

struct LOADED_CELL_DATA
{
    std::uint8_t unk00[0x130];
    // 130: four byte entries
    BSTArray<std::uint32_t> unk130;
};

class TESObjectCELL
{
public:
    void RemoveLoadedEntry2da1f0(const std::uint32_t& entry);

    std::uint8_t unk00[0x130];
    // 130
    LOADED_CELL_DATA* loadedData;
};

static_assert(offsetof(LOADED_CELL_DATA, unk130) == 0x130, "loaded data array at 0x130");
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "loaded data pointer at 0x130");
