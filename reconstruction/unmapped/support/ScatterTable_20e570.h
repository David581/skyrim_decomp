// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x14a7900; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_20e570, ScatterTableTraits_20e570, Entry_20e570, NoOpPreviousValueFunctor_20e570, GenerateCRC_20e570, CRC_20e570, FixedString_20e570, Grow, pSentinel, unk18, pTable, Key, pNext, pData, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

struct FixedString_20e570
{
    FixedString_20e570(const FixedString_20e570& arOther);

    bool operator==(const FixedString_20e570& arOther) const
    {
        return pData == arOther.pData;
    }

    const char* pData;
};

void GenerateCRC_20e570(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_20e570(const FixedString_20e570& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_20e570(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arData));
    return uiCRC;
}

struct Entry_20e570
{
    Entry_20e570(const FixedString_20e570& arKey, void* const& arValue, Entry_20e570* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    FixedString_20e570 Key;
    void* Value;
    Entry_20e570* pNext;
};

struct NoOpPreviousValueFunctor_20e570
{
};

struct ScatterTableTraits_20e570
{
    typedef Entry_20e570 EntryType;
};

struct ScatterTable_20e570 : public BSTScatterTableKernel<ScatterTableTraits_20e570>
{
    template <class F>
    bool SetAtImpl(const FixedString_20e570& arKey, void* const& arValue, F& arPreviousValue);

    void Grow();

    Entry_20e570* pSentinel;
    std::uint64_t unk18;
    Entry_20e570* pTable;
};
