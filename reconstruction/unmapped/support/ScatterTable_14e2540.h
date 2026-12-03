// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x14a7900; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_14e2540, ScatterTableTraits_14e2540, Entry_14e2540, NoOpPreviousValueFunctor_14e2540, GenerateCRC_14e2540, CRC_14e2540, FixedString_14e2540, Grow, pSentinel, unk18, pTable, Key, pNext, pData, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

struct FixedString_14e2540
{
    FixedString_14e2540(const FixedString_14e2540& arOther);

    bool operator==(const FixedString_14e2540& arOther) const
    {
        return pData == arOther.pData;
    }

    const char* pData;
};

void GenerateCRC_14e2540(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_14e2540(const FixedString_14e2540& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_14e2540(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arData));
    return uiCRC;
}

struct Entry_14e2540
{
    Entry_14e2540(const FixedString_14e2540& arKey, void* const& arValue, Entry_14e2540* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    FixedString_14e2540 Key;
    void* Value;
    Entry_14e2540* pNext;
};

struct NoOpPreviousValueFunctor_14e2540
{
};

struct ScatterTableTraits_14e2540
{
    typedef Entry_14e2540 EntryType;
};

struct ScatterTable_14e2540 : public BSTScatterTableKernel<ScatterTableTraits_14e2540>
{
    template <class F>
    bool SetAtImpl(const FixedString_14e2540& arKey, void* const& arValue, F& arPreviousValue);

    void Grow();

    Entry_14e2540* pSentinel;
    std::uint64_t unk18;
    Entry_14e2540* pTable;
};
