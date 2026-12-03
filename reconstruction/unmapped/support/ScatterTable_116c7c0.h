// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0xef54c0 (unmapped/support/ScatterTable_ef54c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// BSFixedString: SYMBOLS(fo4-pdb) STANDIN
// Instance, Deallocate: SYMBOLS(fo4-pdb) STANDIN
// MemoryManager_116c7c0, EnsureInit, storage, BSFixedString_116c7c0, BSTScatterTableEntry_116c7c0, ScatterTable_116c7c0, DestroyValue, data, unk00, uiSize, uiFree, uiLastFree, pSentinel, unk18, pTable, Key, Value, pNext: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

class MemoryManager_116c7c0
{
public:
    static MemoryManager_116c7c0& Instance();
    static void EnsureInit(void* a_storage, std::uint32_t* a_fence);
    void Deallocate(void* a_ptr, bool a_aligned);

    std::uint8_t storage[1160];
};

inline MemoryManager_116c7c0& MemoryManager_116c7c0::Instance()
{
    static char cbuffer[sizeof(MemoryManager_116c7c0)];
    static std::uint32_t uiinitFence;
    if (uiinitFence != 2) {
        EnsureInit(cbuffer, &uiinitFence);
    }
    return *reinterpret_cast<MemoryManager_116c7c0*>(cbuffer);
}

struct BSFixedString_116c7c0
{
    ~BSFixedString_116c7c0();
    const char* data;
};

struct BSTScatterTableEntry_116c7c0
{
    void DestroyValue(std::uint64_t* a_val) noexcept;

    BSFixedString_116c7c0 Key;
    std::uint64_t Value;
    BSTScatterTableEntry_116c7c0* pNext;
};

struct ScatterTable_116c7c0
{
    ~ScatterTable_116c7c0();

    std::uint32_t unk00;
    std::uint32_t uiSize;
    std::uint32_t uiFree;
    std::uint32_t uiLastFree;
    BSTScatterTableEntry_116c7c0* pSentinel;
    std::uint64_t unk18;
    BSTScatterTableEntry_116c7c0* pTable;
};
