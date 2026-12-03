// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0xef51b0; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_be2760, ScatterTableTraits_be2760, Entry_be2760, NoOpPreviousValueFunctor_be2760, GenerateCRC_be2760, CRC_be2760, FixedString_be2760, Grow, pSentinel, unk18, pTable, Key, pNext, pData, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

struct FixedString_be2760
{
    FixedString_be2760(const FixedString_be2760& arOther);

    bool operator==(const FixedString_be2760& arOther) const
    {
        return pData == arOther.pData;
    }

    const char* pData;
};

void GenerateCRC_be2760(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_be2760(const FixedString_be2760& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_be2760(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arData));
    return uiCRC;
}

struct Entry_be2760
{
    Entry_be2760(const FixedString_be2760& arKey, const std::uint32_t& arValue, Entry_be2760* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    FixedString_be2760 Key;
    std::uint32_t Value;
    Entry_be2760* pNext;
};

struct NoOpPreviousValueFunctor_be2760
{
};

struct ScatterTableTraits_be2760
{
    typedef Entry_be2760 EntryType;
};

struct ScatterTable_be2760 : public BSTScatterTableKernel<ScatterTableTraits_be2760>
{
    template <class F>
    bool SetAtImpl(const FixedString_be2760& arKey, const std::uint32_t& arValue, F& arPreviousValue);

    void Grow();

    Entry_be2760* pSentinel;
    std::uint64_t unk18;
    Entry_be2760* pTable;
};
