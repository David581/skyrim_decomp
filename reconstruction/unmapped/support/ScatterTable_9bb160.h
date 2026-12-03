// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0xfeeb30; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_9bb160, ScatterTableTraits_9bb160, Entry_9bb160, NoOpPreviousValueFunctor_9bb160, GenerateCRC_9bb160, CRC_9bb160, Grow, pSentinel, unk18, pTable, Key, pNext, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

void GenerateCRC_9bb160(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_9bb160(const std::uint64_t& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_9bb160(uiCRC, arData);
    return uiCRC;
}

struct Entry_9bb160
{
    Entry_9bb160(const std::uint64_t& arKey, const std::uint8_t& arValue, Entry_9bb160* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    std::uint64_t Key;
    std::uint8_t Value;
    Entry_9bb160* pNext;
};

struct NoOpPreviousValueFunctor_9bb160
{
};

struct ScatterTableTraits_9bb160
{
    typedef Entry_9bb160 EntryType;
};

struct ScatterTable_9bb160 : public BSTScatterTableKernel<ScatterTableTraits_9bb160>
{
    template <class F>
    bool SetAtImpl(const std::uint64_t& arKey, const std::uint8_t& arValue, F& arPreviousValue);

    void Grow();

    Entry_9bb160* pSentinel;
    std::uint64_t unk18;
    Entry_9bb160* pTable;
};
