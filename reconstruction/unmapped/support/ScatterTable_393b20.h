// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0xef54c0 (unmapped/support/ScatterTable_ef54c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// BSFixedString: SYMBOLS(fo4-pdb) STANDIN
// Instance, Deallocate: SYMBOLS(fo4-pdb) STANDIN
// MemoryManager_393b20, EnsureInit, storage, BSFixedString_393b20, BSTScatterTableEntry_393b20, ScatterTable_393b20, DestroyValue, data, unk00, uiSize, uiFree, uiLastFree, pSentinel, unk18, pTable, Key, Value, pNext: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

class MemoryManager_393b20
{
public:
    static MemoryManager_393b20& Instance();
    static void EnsureInit(void* a_storage, std::uint32_t* a_fence);
    void Deallocate(void* a_ptr, bool a_aligned);

    std::uint8_t storage[1160];
};

inline MemoryManager_393b20& MemoryManager_393b20::Instance()
{
    static char cbuffer[sizeof(MemoryManager_393b20)];
    static std::uint32_t uiinitFence;
    if (uiinitFence != 2) {
        EnsureInit(cbuffer, &uiinitFence);
    }
    return *reinterpret_cast<MemoryManager_393b20*>(cbuffer);
}

struct BSFixedString_393b20
{
    ~BSFixedString_393b20();
    const char* data;
};

struct BSTScatterTableEntry_393b20
{
    void DestroyValue(std::uint64_t* a_val) noexcept;

    BSFixedString_393b20 Key;
    std::uint64_t Value;
    BSTScatterTableEntry_393b20* pNext;
};

struct ScatterTable_393b20
{
    ~ScatterTable_393b20();

    std::uint32_t unk00;
    std::uint32_t uiSize;
    std::uint32_t uiFree;
    std::uint32_t uiLastFree;
    BSTScatterTableEntry_393b20* pSentinel;
    std::uint64_t unk18;
    BSTScatterTableEntry_393b20* pTable;
};
