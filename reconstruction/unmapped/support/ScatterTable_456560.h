// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. Hand-adapted twin of the local-pass exemplar 0x7a3560; only the inline storage size differs.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_456560, ScatterTableTraits_456560, Entry_456560, NoOpPreviousValueFunctor_456560, GenerateCRC_456560, CRC_456560, FixedString_456560, Grow, pSentinel, unk18, pTable, Key, pNext, pData, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

struct FixedString_456560
{
    FixedString_456560(const FixedString_456560& arOther);

    bool operator==(const FixedString_456560& arOther) const
    {
        return pData == arOther.pData;
    }

    const char* pData;
};

void GenerateCRC_456560(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_456560(const FixedString_456560& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_456560(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arData));
    return uiCRC;
}

struct Entry_456560
{
    Entry_456560(const FixedString_456560& arKey, void* const& arValue, Entry_456560* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    FixedString_456560 Key;
    void* Value;
    Entry_456560* pNext;
};

struct NoOpPreviousValueFunctor_456560
{
};

struct ScatterTableTraits_456560
{
    typedef Entry_456560 EntryType;
};

struct ScatterTable_456560 : public BSTScatterTableKernel<ScatterTableTraits_456560>
{
    template <class F>
    bool SetAtImpl(const FixedString_456560& arKey, void* const& arValue, F& arPreviousValue);

    void Grow();

    Entry_456560* pSentinel;
    std::uint8_t unk18[0x180];
    Entry_456560* pTable;
};
