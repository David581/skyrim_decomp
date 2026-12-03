// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. Hand-adapted twin of the local-pass exemplar 0x7a3560; only the inline storage size differs.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_98e860, ScatterTableTraits_98e860, Entry_98e860, NoOpPreviousValueFunctor_98e860, GenerateCRC_98e860, CRC_98e860, FixedString_98e860, Grow, pSentinel, unk18, pTable, Key, pNext, pData, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

struct FixedString_98e860
{
    FixedString_98e860(const FixedString_98e860& arOther);

    bool operator==(const FixedString_98e860& arOther) const
    {
        return pData == arOther.pData;
    }

    const char* pData;
};

void GenerateCRC_98e860(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_98e860(const FixedString_98e860& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_98e860(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arData));
    return uiCRC;
}

struct Entry_98e860
{
    Entry_98e860(const FixedString_98e860& arKey, void* const& arValue, Entry_98e860* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    FixedString_98e860 Key;
    void* Value;
    Entry_98e860* pNext;
};

struct NoOpPreviousValueFunctor_98e860
{
};

struct ScatterTableTraits_98e860
{
    typedef Entry_98e860 EntryType;
};

struct ScatterTable_98e860 : public BSTScatterTableKernel<ScatterTableTraits_98e860>
{
    template <class F>
    bool SetAtImpl(const FixedString_98e860& arKey, void* const& arValue, F& arPreviousValue);

    void Grow();

    Entry_98e860* pSentinel;
    std::uint8_t unk18[0x180];
    Entry_98e860* pTable;
};
