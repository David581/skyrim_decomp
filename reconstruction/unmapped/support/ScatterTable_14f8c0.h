// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_14f8c0, ScatterTableTraits_14f8c0, Entry_14f8c0, NoOpPreviousValueFunctor_14f8c0, GenerateCRC_14f8c0, CRC_14f8c0, SetValue_14f8c0, Grow, pSentinel, unk18, pTable, Key, pNext, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

struct SetValue_14f8c0
{
};

void GenerateCRC_14f8c0(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_14f8c0(const std::uint64_t& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_14f8c0(uiCRC, arData);
    return uiCRC;
}

struct Entry_14f8c0
{
    Entry_14f8c0(const std::uint64_t& arKey, Entry_14f8c0* apNext)
        : Key(arKey), pNext(apNext)
    {
    }

    std::uint64_t Key;
    Entry_14f8c0* pNext;
};

struct NoOpPreviousValueFunctor_14f8c0
{
};

struct ScatterTableTraits_14f8c0
{
    typedef Entry_14f8c0 EntryType;
};

struct ScatterTable_14f8c0 : public BSTScatterTableKernel<ScatterTableTraits_14f8c0>
{
    template <class F>
    bool SetAtImpl(const std::uint64_t& arKey, const SetValue_14f8c0& arValue, F& arPreviousValue);

    void Grow();

    Entry_14f8c0* pSentinel;
    std::uint64_t unk18;
    Entry_14f8c0* pTable;
};
