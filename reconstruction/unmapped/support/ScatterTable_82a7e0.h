// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x14f8c0; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_82a7e0, ScatterTableTraits_82a7e0, Entry_82a7e0, NoOpPreviousValueFunctor_82a7e0, GenerateCRC_82a7e0, CRC_82a7e0, SetValue_82a7e0, Grow, pSentinel, unk18, pTable, Key, pNext, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

struct SetValue_82a7e0
{
};

void GenerateCRC_82a7e0(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_82a7e0(const std::uint64_t& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_82a7e0(uiCRC, arData);
    return uiCRC;
}

struct Entry_82a7e0
{
    Entry_82a7e0(const std::uint64_t& arKey, Entry_82a7e0* apNext)
        : Key(arKey), pNext(apNext)
    {
    }

    std::uint64_t Key;
    Entry_82a7e0* pNext;
};

struct NoOpPreviousValueFunctor_82a7e0
{
};

struct ScatterTableTraits_82a7e0
{
    typedef Entry_82a7e0 EntryType;
};

struct ScatterTable_82a7e0 : public BSTScatterTableKernel<ScatterTableTraits_82a7e0>
{
    template <class F>
    bool SetAtImpl(const std::uint64_t& arKey, const SetValue_82a7e0& arValue, F& arPreviousValue);

    void Grow();

    Entry_82a7e0* pSentinel;
    std::uint64_t unk18;
    Entry_82a7e0* pTable;
};
