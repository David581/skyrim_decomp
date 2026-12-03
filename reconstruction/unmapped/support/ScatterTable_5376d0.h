// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x14f8c0; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_5376d0, ScatterTableTraits_5376d0, Entry_5376d0, NoOpPreviousValueFunctor_5376d0, GenerateCRC_5376d0, CRC_5376d0, SetValue_5376d0, Grow, pSentinel, unk18, pTable, Key, pNext, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

struct SetValue_5376d0
{
};

void GenerateCRC_5376d0(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_5376d0(const std::uint64_t& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_5376d0(uiCRC, arData);
    return uiCRC;
}

struct Entry_5376d0
{
    Entry_5376d0(const std::uint64_t& arKey, Entry_5376d0* apNext)
        : Key(arKey), pNext(apNext)
    {
    }

    std::uint64_t Key;
    Entry_5376d0* pNext;
};

struct NoOpPreviousValueFunctor_5376d0
{
};

struct ScatterTableTraits_5376d0
{
    typedef Entry_5376d0 EntryType;
};

struct ScatterTable_5376d0 : public BSTScatterTableKernel<ScatterTableTraits_5376d0>
{
    template <class F>
    bool SetAtImpl(const std::uint64_t& arKey, const SetValue_5376d0& arValue, F& arPreviousValue);

    void Grow();

    Entry_5376d0* pSentinel;
    std::uint64_t unk18;
    Entry_5376d0* pTable;
};
