// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. Hand-adapted twin of the local-pass exemplar 0x7a3560; only the inline storage size differs.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_7cfae0, ScatterTableTraits_7cfae0, Entry_7cfae0, NoOpPreviousValueFunctor_7cfae0, GenerateCRC_7cfae0, CRC_7cfae0, FixedString_7cfae0, Grow, pSentinel, unk18, pTable, Key, pNext, pData, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

struct FixedString_7cfae0
{
    FixedString_7cfae0(const FixedString_7cfae0& arOther);

    bool operator==(const FixedString_7cfae0& arOther) const
    {
        return pData == arOther.pData;
    }

    const char* pData;
};

void GenerateCRC_7cfae0(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_7cfae0(const FixedString_7cfae0& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_7cfae0(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arData));
    return uiCRC;
}

struct Entry_7cfae0
{
    Entry_7cfae0(const FixedString_7cfae0& arKey, void* const& arValue, Entry_7cfae0* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    FixedString_7cfae0 Key;
    void* Value;
    Entry_7cfae0* pNext;
};

struct NoOpPreviousValueFunctor_7cfae0
{
};

struct ScatterTableTraits_7cfae0
{
    typedef Entry_7cfae0 EntryType;
};

struct ScatterTable_7cfae0 : public BSTScatterTableKernel<ScatterTableTraits_7cfae0>
{
    template <class F>
    bool SetAtImpl(const FixedString_7cfae0& arKey, void* const& arValue, F& arPreviousValue);

    void Grow();

    Entry_7cfae0* pSentinel;
    std::uint8_t unk18[0x1800];
    Entry_7cfae0* pTable;
};
