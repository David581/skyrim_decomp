// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. Hand-adapted twin of the local-pass exemplar 0x7a3560; only the inline storage size differs.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_bd5ab0, ScatterTableTraits_bd5ab0, Entry_bd5ab0, NoOpPreviousValueFunctor_bd5ab0, GenerateCRC_bd5ab0, CRC_bd5ab0, FixedString_bd5ab0, Grow, pSentinel, unk18, pTable, Key, pNext, pData, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

struct FixedString_bd5ab0
{
    FixedString_bd5ab0(const FixedString_bd5ab0& arOther);

    bool operator==(const FixedString_bd5ab0& arOther) const
    {
        return pData == arOther.pData;
    }

    const char* pData;
};

void GenerateCRC_bd5ab0(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_bd5ab0(const FixedString_bd5ab0& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_bd5ab0(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arData));
    return uiCRC;
}

struct Entry_bd5ab0
{
    Entry_bd5ab0(const FixedString_bd5ab0& arKey, void* const& arValue, Entry_bd5ab0* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    FixedString_bd5ab0 Key;
    void* Value;
    Entry_bd5ab0* pNext;
};

struct NoOpPreviousValueFunctor_bd5ab0
{
};

struct ScatterTableTraits_bd5ab0
{
    typedef Entry_bd5ab0 EntryType;
};

struct ScatterTable_bd5ab0 : public BSTScatterTableKernel<ScatterTableTraits_bd5ab0>
{
    template <class F>
    bool SetAtImpl(const FixedString_bd5ab0& arKey, void* const& arValue, F& arPreviousValue);

    void Grow();

    Entry_bd5ab0* pSentinel;
    std::uint8_t unk18[0xc0];
    Entry_bd5ab0* pTable;
};
