// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. Hand-adapted twin of the local-pass exemplar 0x7a3560; only the inline storage size differs.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_45c9f0, ScatterTableTraits_45c9f0, Entry_45c9f0, NoOpPreviousValueFunctor_45c9f0, GenerateCRC_45c9f0, CRC_45c9f0, FixedString_45c9f0, Grow, pSentinel, unk18, pTable, Key, pNext, pData, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

struct FixedString_45c9f0
{
    FixedString_45c9f0(const FixedString_45c9f0& arOther);

    bool operator==(const FixedString_45c9f0& arOther) const
    {
        return pData == arOther.pData;
    }

    const char* pData;
};

void GenerateCRC_45c9f0(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_45c9f0(const FixedString_45c9f0& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_45c9f0(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arData));
    return uiCRC;
}

struct Entry_45c9f0
{
    Entry_45c9f0(const FixedString_45c9f0& arKey, void* const& arValue, Entry_45c9f0* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    FixedString_45c9f0 Key;
    void* Value;
    Entry_45c9f0* pNext;
};

struct NoOpPreviousValueFunctor_45c9f0
{
};

struct ScatterTableTraits_45c9f0
{
    typedef Entry_45c9f0 EntryType;
};

struct ScatterTable_45c9f0 : public BSTScatterTableKernel<ScatterTableTraits_45c9f0>
{
    template <class F>
    bool SetAtImpl(const FixedString_45c9f0& arKey, void* const& arValue, F& arPreviousValue);

    void Grow();

    Entry_45c9f0* pSentinel;
    std::uint8_t unk18[0x1800];
    Entry_45c9f0* pTable;
};
