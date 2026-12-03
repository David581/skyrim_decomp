// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0xef51b0; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_1496030, ScatterTableTraits_1496030, Entry_1496030, NoOpPreviousValueFunctor_1496030, GenerateCRC_1496030, CRC_1496030, FixedString_1496030, Grow, pSentinel, unk18, pTable, Key, pNext, pData, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

struct FixedString_1496030
{
    FixedString_1496030(const FixedString_1496030& arOther);

    bool operator==(const FixedString_1496030& arOther) const
    {
        return pData == arOther.pData;
    }

    const char* pData;
};

void GenerateCRC_1496030(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_1496030(const FixedString_1496030& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_1496030(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arData));
    return uiCRC;
}

struct Entry_1496030
{
    Entry_1496030(const FixedString_1496030& arKey, const std::uint32_t& arValue, Entry_1496030* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    FixedString_1496030 Key;
    std::uint32_t Value;
    Entry_1496030* pNext;
};

struct NoOpPreviousValueFunctor_1496030
{
};

struct ScatterTableTraits_1496030
{
    typedef Entry_1496030 EntryType;
};

struct ScatterTable_1496030 : public BSTScatterTableKernel<ScatterTableTraits_1496030>
{
    template <class F>
    bool SetAtImpl(const FixedString_1496030& arKey, const std::uint32_t& arValue, F& arPreviousValue);

    void Grow();

    Entry_1496030* pSentinel;
    std::uint64_t unk18;
    Entry_1496030* pTable;
};
