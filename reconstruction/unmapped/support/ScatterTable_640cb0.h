// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x14f8c0; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_640cb0, ScatterTableTraits_640cb0, Entry_640cb0, NoOpPreviousValueFunctor_640cb0, GenerateCRC_640cb0, CRC_640cb0, SetValue_640cb0, Grow, pSentinel, unk18, pTable, Key, pNext, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

struct SetValue_640cb0
{
};

void GenerateCRC_640cb0(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_640cb0(const std::uint64_t& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_640cb0(uiCRC, arData);
    return uiCRC;
}

struct Entry_640cb0
{
    Entry_640cb0(const std::uint64_t& arKey, Entry_640cb0* apNext)
        : Key(arKey), pNext(apNext)
    {
    }

    std::uint64_t Key;
    Entry_640cb0* pNext;
};

struct NoOpPreviousValueFunctor_640cb0
{
};

struct ScatterTableTraits_640cb0
{
    typedef Entry_640cb0 EntryType;
};

struct ScatterTable_640cb0 : public BSTScatterTableKernel<ScatterTableTraits_640cb0>
{
    template <class F>
    bool SetAtImpl(const std::uint64_t& arKey, const SetValue_640cb0& arValue, F& arPreviousValue);

    void Grow();

    Entry_640cb0* pSentinel;
    std::uint64_t unk18;
    Entry_640cb0* pTable;
};
