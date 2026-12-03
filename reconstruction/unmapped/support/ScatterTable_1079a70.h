// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x402cd0; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_1079a70, ScatterTableTraits_1079a70, Entry_1079a70, NoOpPreviousValueFunctor_1079a70, GenerateCRC_1079a70, CRC_1079a70, Grow, pSentinel, unk18, pTable, Key, pNext, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

void GenerateCRC_1079a70(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_1079a70(const std::uint64_t& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_1079a70(uiCRC, arData);
    return uiCRC;
}

struct Entry_1079a70
{
    Entry_1079a70(const std::uint64_t& arKey, const std::uint16_t& arValue, Entry_1079a70* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    std::uint64_t Key;
    std::uint16_t Value;
    Entry_1079a70* pNext;
};

struct NoOpPreviousValueFunctor_1079a70
{
};

struct ScatterTableTraits_1079a70
{
    typedef Entry_1079a70 EntryType;
};

struct ScatterTable_1079a70 : public BSTScatterTableKernel<ScatterTableTraits_1079a70>
{
    template <class F>
    bool SetAtImpl(const std::uint64_t& arKey, const std::uint16_t& arValue, F& arPreviousValue);

    void Grow();

    Entry_1079a70* pSentinel;
    std::uint64_t unk18;
    Entry_1079a70* pTable;
};
