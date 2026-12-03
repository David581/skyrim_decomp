// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x14a7900; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_fe0490, ScatterTableTraits_fe0490, Entry_fe0490, NoOpPreviousValueFunctor_fe0490, GenerateCRC_fe0490, CRC_fe0490, FixedString_fe0490, Grow, pSentinel, unk18, pTable, Key, pNext, pData, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

struct FixedString_fe0490
{
    FixedString_fe0490(const FixedString_fe0490& arOther);

    bool operator==(const FixedString_fe0490& arOther) const
    {
        return pData == arOther.pData;
    }

    const char* pData;
};

void GenerateCRC_fe0490(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_fe0490(const FixedString_fe0490& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_fe0490(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arData));
    return uiCRC;
}

struct Entry_fe0490
{
    Entry_fe0490(const FixedString_fe0490& arKey, void* const& arValue, Entry_fe0490* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    FixedString_fe0490 Key;
    void* Value;
    Entry_fe0490* pNext;
};

struct NoOpPreviousValueFunctor_fe0490
{
};

struct ScatterTableTraits_fe0490
{
    typedef Entry_fe0490 EntryType;
};

struct ScatterTable_fe0490 : public BSTScatterTableKernel<ScatterTableTraits_fe0490>
{
    template <class F>
    bool SetAtImpl(const FixedString_fe0490& arKey, void* const& arValue, F& arPreviousValue);

    void Grow();

    Entry_fe0490* pSentinel;
    std::uint64_t unk18;
    Entry_fe0490* pTable;
};
