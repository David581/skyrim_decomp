// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x14a7900; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_810b80, ScatterTableTraits_810b80, Entry_810b80, NoOpPreviousValueFunctor_810b80, GenerateCRC_810b80, CRC_810b80, FixedString_810b80, Grow, pSentinel, unk18, pTable, Key, pNext, pData, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

struct FixedString_810b80
{
    FixedString_810b80(const FixedString_810b80& arOther);

    bool operator==(const FixedString_810b80& arOther) const
    {
        return pData == arOther.pData;
    }

    const char* pData;
};

void GenerateCRC_810b80(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_810b80(const FixedString_810b80& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_810b80(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arData));
    return uiCRC;
}

struct Entry_810b80
{
    Entry_810b80(const FixedString_810b80& arKey, void* const& arValue, Entry_810b80* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    FixedString_810b80 Key;
    void* Value;
    Entry_810b80* pNext;
};

struct NoOpPreviousValueFunctor_810b80
{
};

struct ScatterTableTraits_810b80
{
    typedef Entry_810b80 EntryType;
};

struct ScatterTable_810b80 : public BSTScatterTableKernel<ScatterTableTraits_810b80>
{
    template <class F>
    bool SetAtImpl(const FixedString_810b80& arKey, void* const& arValue, F& arPreviousValue);

    void Grow();

    Entry_810b80* pSentinel;
    std::uint64_t unk18;
    Entry_810b80* pTable;
};
