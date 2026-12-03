// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_feeb30, ScatterTableTraits_feeb30, Entry_feeb30, NoOpPreviousValueFunctor_feeb30, GenerateCRC_feeb30, CRC_feeb30, Grow, pSentinel, unk18, pTable, Key, pNext, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

void GenerateCRC_feeb30(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_feeb30(const std::uint64_t& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_feeb30(uiCRC, arData);
    return uiCRC;
}

struct Entry_feeb30
{
    Entry_feeb30(const std::uint64_t& arKey, const std::uint8_t& arValue, Entry_feeb30* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    std::uint64_t Key;
    std::uint8_t Value;
    Entry_feeb30* pNext;
};

struct NoOpPreviousValueFunctor_feeb30
{
};

struct ScatterTableTraits_feeb30
{
    typedef Entry_feeb30 EntryType;
};

struct ScatterTable_feeb30 : public BSTScatterTableKernel<ScatterTableTraits_feeb30>
{
    template <class F>
    bool SetAtImpl(const std::uint64_t& arKey, const std::uint8_t& arValue, F& arPreviousValue);

    void Grow();

    Entry_feeb30* pSentinel;
    std::uint64_t unk18;
    Entry_feeb30* pTable;
};
