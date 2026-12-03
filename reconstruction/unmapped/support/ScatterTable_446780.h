// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0xfeeb30; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_446780, ScatterTableTraits_446780, Entry_446780, NoOpPreviousValueFunctor_446780, GenerateCRC_446780, CRC_446780, Grow, pSentinel, unk18, pTable, Key, pNext, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

void GenerateCRC_446780(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_446780(const std::uint64_t& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_446780(uiCRC, arData);
    return uiCRC;
}

struct Entry_446780
{
    Entry_446780(const std::uint64_t& arKey, const std::uint8_t& arValue, Entry_446780* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    std::uint64_t Key;
    std::uint8_t Value;
    Entry_446780* pNext;
};

struct NoOpPreviousValueFunctor_446780
{
};

struct ScatterTableTraits_446780
{
    typedef Entry_446780 EntryType;
};

struct ScatterTable_446780 : public BSTScatterTableKernel<ScatterTableTraits_446780>
{
    template <class F>
    bool SetAtImpl(const std::uint64_t& arKey, const std::uint8_t& arValue, F& arPreviousValue);

    void Grow();

    Entry_446780* pSentinel;
    std::uint64_t unk18;
    Entry_446780* pTable;
};
