// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. Hand-adapted twin of the local-pass exemplar 0x7a3560; only the inline storage size differs.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_456710, ScatterTableTraits_456710, Entry_456710, NoOpPreviousValueFunctor_456710, GenerateCRC_456710, CRC_456710, FixedString_456710, Grow, pSentinel, unk18, pTable, Key, pNext, pData, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

struct FixedString_456710
{
    FixedString_456710(const FixedString_456710& arOther);

    bool operator==(const FixedString_456710& arOther) const
    {
        return pData == arOther.pData;
    }

    const char* pData;
};

void GenerateCRC_456710(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_456710(const FixedString_456710& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_456710(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arData));
    return uiCRC;
}

struct Entry_456710
{
    Entry_456710(const FixedString_456710& arKey, void* const& arValue, Entry_456710* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    FixedString_456710 Key;
    void* Value;
    Entry_456710* pNext;
};

struct NoOpPreviousValueFunctor_456710
{
};

struct ScatterTableTraits_456710
{
    typedef Entry_456710 EntryType;
};

struct ScatterTable_456710 : public BSTScatterTableKernel<ScatterTableTraits_456710>
{
    template <class F>
    bool SetAtImpl(const FixedString_456710& arKey, void* const& arValue, F& arPreviousValue);

    void Grow();

    Entry_456710* pSentinel;
    std::uint8_t unk18[0x1800];
    Entry_456710* pTable;
};
