// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_7a3560, ScatterTableTraits_7a3560, Entry_7a3560, NoOpPreviousValueFunctor_7a3560, GenerateCRC_7a3560, CRC_7a3560, FixedString_7a3560, Grow, pSentinel, unk18, pTable, Key, pNext, pData, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

struct FixedString_7a3560
{
    FixedString_7a3560(const FixedString_7a3560& arOther);

    bool operator==(const FixedString_7a3560& arOther) const
    {
        return pData == arOther.pData;
    }

    const char* pData;
};

void GenerateCRC_7a3560(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_7a3560(const FixedString_7a3560& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_7a3560(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arData));
    return uiCRC;
}

struct Entry_7a3560
{
    Entry_7a3560(const FixedString_7a3560& arKey, void* const& arValue, Entry_7a3560* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    FixedString_7a3560 Key;
    void* Value;
    Entry_7a3560* pNext;
};

struct NoOpPreviousValueFunctor_7a3560
{
};

struct ScatterTableTraits_7a3560
{
    typedef Entry_7a3560 EntryType;
};

struct ScatterTable_7a3560 : public BSTScatterTableKernel<ScatterTableTraits_7a3560>
{
    template <class F>
    bool SetAtImpl(const FixedString_7a3560& arKey, void* const& arValue, F& arPreviousValue);

    void Grow();

    Entry_7a3560* pSentinel;
    std::uint8_t unk18[0x300];
    Entry_7a3560* pTable;
};
