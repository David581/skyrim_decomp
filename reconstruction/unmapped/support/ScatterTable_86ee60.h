// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x14a7900; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_86ee60, ScatterTableTraits_86ee60, Entry_86ee60, NoOpPreviousValueFunctor_86ee60, GenerateCRC_86ee60, CRC_86ee60, FixedString_86ee60, Grow, pSentinel, unk18, pTable, Key, pNext, pData, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

struct FixedString_86ee60
{
    FixedString_86ee60(const FixedString_86ee60& arOther);

    bool operator==(const FixedString_86ee60& arOther) const
    {
        return pData == arOther.pData;
    }

    const char* pData;
};

void GenerateCRC_86ee60(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_86ee60(const FixedString_86ee60& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_86ee60(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arData));
    return uiCRC;
}

struct Entry_86ee60
{
    Entry_86ee60(const FixedString_86ee60& arKey, void* const& arValue, Entry_86ee60* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    FixedString_86ee60 Key;
    void* Value;
    Entry_86ee60* pNext;
};

struct NoOpPreviousValueFunctor_86ee60
{
};

struct ScatterTableTraits_86ee60
{
    typedef Entry_86ee60 EntryType;
};

struct ScatterTable_86ee60 : public BSTScatterTableKernel<ScatterTableTraits_86ee60>
{
    template <class F>
    bool SetAtImpl(const FixedString_86ee60& arKey, void* const& arValue, F& arPreviousValue);

    void Grow();

    Entry_86ee60* pSentinel;
    std::uint64_t unk18;
    Entry_86ee60* pTable;
};
