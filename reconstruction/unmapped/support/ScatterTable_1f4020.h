// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x14a7900; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_1f4020, ScatterTableTraits_1f4020, Entry_1f4020, NoOpPreviousValueFunctor_1f4020, GenerateCRC_1f4020, CRC_1f4020, FixedString_1f4020, Grow, pSentinel, unk18, pTable, Key, pNext, pData, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

struct FixedString_1f4020
{
    FixedString_1f4020(const FixedString_1f4020& arOther);

    bool operator==(const FixedString_1f4020& arOther) const
    {
        return pData == arOther.pData;
    }

    const char* pData;
};

void GenerateCRC_1f4020(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_1f4020(const FixedString_1f4020& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_1f4020(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arData));
    return uiCRC;
}

struct Entry_1f4020
{
    Entry_1f4020(const FixedString_1f4020& arKey, void* const& arValue, Entry_1f4020* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    FixedString_1f4020 Key;
    void* Value;
    Entry_1f4020* pNext;
};

struct NoOpPreviousValueFunctor_1f4020
{
};

struct ScatterTableTraits_1f4020
{
    typedef Entry_1f4020 EntryType;
};

struct ScatterTable_1f4020 : public BSTScatterTableKernel<ScatterTableTraits_1f4020>
{
    template <class F>
    bool SetAtImpl(const FixedString_1f4020& arKey, void* const& arValue, F& arPreviousValue);

    void Grow();

    Entry_1f4020* pSentinel;
    std::uint64_t unk18;
    Entry_1f4020* pTable;
};
