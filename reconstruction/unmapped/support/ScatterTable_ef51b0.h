// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_ef51b0, ScatterTableTraits_ef51b0, Entry_ef51b0, NoOpPreviousValueFunctor_ef51b0, GenerateCRC_ef51b0, CRC_ef51b0, FixedString_ef51b0, Grow, pSentinel, unk18, pTable, Key, pNext, pData, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

struct FixedString_ef51b0
{
    FixedString_ef51b0(const FixedString_ef51b0& arOther);

    bool operator==(const FixedString_ef51b0& arOther) const
    {
        return pData == arOther.pData;
    }

    const char* pData;
};

void GenerateCRC_ef51b0(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_ef51b0(const FixedString_ef51b0& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_ef51b0(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arData));
    return uiCRC;
}

struct Entry_ef51b0
{
    Entry_ef51b0(const FixedString_ef51b0& arKey, const std::uint32_t& arValue, Entry_ef51b0* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    FixedString_ef51b0 Key;
    std::uint32_t Value;
    Entry_ef51b0* pNext;
};

struct NoOpPreviousValueFunctor_ef51b0
{
};

struct ScatterTableTraits_ef51b0
{
    typedef Entry_ef51b0 EntryType;
};

struct ScatterTable_ef51b0 : public BSTScatterTableKernel<ScatterTableTraits_ef51b0>
{
    template <class F>
    bool SetAtImpl(const FixedString_ef51b0& arKey, const std::uint32_t& arValue, F& arPreviousValue);

    void Grow();

    Entry_ef51b0* pSentinel;
    std::uint64_t unk18;
    Entry_ef51b0* pTable;
};
