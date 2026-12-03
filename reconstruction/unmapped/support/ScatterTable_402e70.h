// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x402cd0; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_402e70, ScatterTableTraits_402e70, Entry_402e70, NoOpPreviousValueFunctor_402e70, GenerateCRC_402e70, CRC_402e70, Grow, pSentinel, unk18, pTable, Key, pNext, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

void GenerateCRC_402e70(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_402e70(const std::uint64_t& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_402e70(uiCRC, arData);
    return uiCRC;
}

struct Entry_402e70
{
    Entry_402e70(const std::uint64_t& arKey, const std::uint16_t& arValue, Entry_402e70* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    std::uint64_t Key;
    std::uint16_t Value;
    Entry_402e70* pNext;
};

struct NoOpPreviousValueFunctor_402e70
{
};

struct ScatterTableTraits_402e70
{
    typedef Entry_402e70 EntryType;
};

struct ScatterTable_402e70 : public BSTScatterTableKernel<ScatterTableTraits_402e70>
{
    template <class F>
    bool SetAtImpl(const std::uint64_t& arKey, const std::uint16_t& arValue, F& arPreviousValue);

    void Grow();

    Entry_402e70* pSentinel;
    std::uint64_t unk18;
    Entry_402e70* pTable;
};
