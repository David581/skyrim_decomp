// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0xef51b0; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_14c56a0, ScatterTableTraits_14c56a0, Entry_14c56a0, NoOpPreviousValueFunctor_14c56a0, GenerateCRC_14c56a0, CRC_14c56a0, FixedString_14c56a0, Grow, pSentinel, unk18, pTable, Key, pNext, pData, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

struct FixedString_14c56a0
{
    FixedString_14c56a0(const FixedString_14c56a0& arOther);

    bool operator==(const FixedString_14c56a0& arOther) const
    {
        return pData == arOther.pData;
    }

    const char* pData;
};

void GenerateCRC_14c56a0(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_14c56a0(const FixedString_14c56a0& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_14c56a0(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arData));
    return uiCRC;
}

struct Entry_14c56a0
{
    Entry_14c56a0(const FixedString_14c56a0& arKey, const std::uint32_t& arValue, Entry_14c56a0* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    FixedString_14c56a0 Key;
    std::uint32_t Value;
    Entry_14c56a0* pNext;
};

struct NoOpPreviousValueFunctor_14c56a0
{
};

struct ScatterTableTraits_14c56a0
{
    typedef Entry_14c56a0 EntryType;
};

struct ScatterTable_14c56a0 : public BSTScatterTableKernel<ScatterTableTraits_14c56a0>
{
    template <class F>
    bool SetAtImpl(const FixedString_14c56a0& arKey, const std::uint32_t& arValue, F& arPreviousValue);

    void Grow();

    Entry_14c56a0* pSentinel;
    std::uint64_t unk18;
    Entry_14c56a0* pTable;
};
