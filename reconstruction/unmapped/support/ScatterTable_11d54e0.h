// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x7a3560; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_11d54e0, ScatterTableTraits_11d54e0, Entry_11d54e0, NoOpPreviousValueFunctor_11d54e0, GenerateCRC_11d54e0, CRC_11d54e0, FixedString_11d54e0, Grow, pSentinel, unk18, pTable, Key, pNext, pData, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

struct FixedString_11d54e0
{
    FixedString_11d54e0(const FixedString_11d54e0& arOther);

    bool operator==(const FixedString_11d54e0& arOther) const
    {
        return pData == arOther.pData;
    }

    const char* pData;
};

void GenerateCRC_11d54e0(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_11d54e0(const FixedString_11d54e0& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_11d54e0(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arData));
    return uiCRC;
}

struct Entry_11d54e0
{
    Entry_11d54e0(const FixedString_11d54e0& arKey, void* const& arValue, Entry_11d54e0* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    FixedString_11d54e0 Key;
    void* Value;
    Entry_11d54e0* pNext;
};

struct NoOpPreviousValueFunctor_11d54e0
{
};

struct ScatterTableTraits_11d54e0
{
    typedef Entry_11d54e0 EntryType;
};

struct ScatterTable_11d54e0 : public BSTScatterTableKernel<ScatterTableTraits_11d54e0>
{
    template <class F>
    bool SetAtImpl(const FixedString_11d54e0& arKey, void* const& arValue, F& arPreviousValue);

    void Grow();

    Entry_11d54e0* pSentinel;
    std::uint8_t unk18[0x300];
    Entry_11d54e0* pTable;
};
