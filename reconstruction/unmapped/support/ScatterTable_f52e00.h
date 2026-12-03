// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x14a7900; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_f52e00, ScatterTableTraits_f52e00, Entry_f52e00, NoOpPreviousValueFunctor_f52e00, GenerateCRC_f52e00, CRC_f52e00, FixedString_f52e00, Grow, pSentinel, unk18, pTable, Key, pNext, pData, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

struct FixedString_f52e00
{
    FixedString_f52e00(const FixedString_f52e00& arOther);

    bool operator==(const FixedString_f52e00& arOther) const
    {
        return pData == arOther.pData;
    }

    const char* pData;
};

void GenerateCRC_f52e00(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_f52e00(const FixedString_f52e00& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_f52e00(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arData));
    return uiCRC;
}

struct Entry_f52e00
{
    Entry_f52e00(const FixedString_f52e00& arKey, void* const& arValue, Entry_f52e00* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    FixedString_f52e00 Key;
    void* Value;
    Entry_f52e00* pNext;
};

struct NoOpPreviousValueFunctor_f52e00
{
};

struct ScatterTableTraits_f52e00
{
    typedef Entry_f52e00 EntryType;
};

struct ScatterTable_f52e00 : public BSTScatterTableKernel<ScatterTableTraits_f52e00>
{
    template <class F>
    bool SetAtImpl(const FixedString_f52e00& arKey, void* const& arValue, F& arPreviousValue);

    void Grow();

    Entry_f52e00* pSentinel;
    std::uint64_t unk18;
    Entry_f52e00* pTable;
};
