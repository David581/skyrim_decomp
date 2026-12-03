// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_14a7900, ScatterTableTraits_14a7900, Entry_14a7900, NoOpPreviousValueFunctor_14a7900, GenerateCRC_14a7900, CRC_14a7900, FixedString_14a7900, Grow, pSentinel, unk18, pTable, Key, pNext, pData, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

struct FixedString_14a7900
{
    FixedString_14a7900(const FixedString_14a7900& arOther);

    bool operator==(const FixedString_14a7900& arOther) const
    {
        return pData == arOther.pData;
    }

    const char* pData;
};

void GenerateCRC_14a7900(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_14a7900(const FixedString_14a7900& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_14a7900(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arData));
    return uiCRC;
}

struct Entry_14a7900
{
    Entry_14a7900(const FixedString_14a7900& arKey, void* const& arValue, Entry_14a7900* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    FixedString_14a7900 Key;
    void* Value;
    Entry_14a7900* pNext;
};

struct NoOpPreviousValueFunctor_14a7900
{
};

struct ScatterTableTraits_14a7900
{
    typedef Entry_14a7900 EntryType;
};

struct ScatterTable_14a7900 : public BSTScatterTableKernel<ScatterTableTraits_14a7900>
{
    template <class F>
    bool SetAtImpl(const FixedString_14a7900& arKey, void* const& arValue, F& arPreviousValue);

    void Grow();

    Entry_14a7900* pSentinel;
    std::uint64_t unk18;
    Entry_14a7900* pTable;
};
