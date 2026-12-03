// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. Hand-adapted twin of the local-pass exemplar 0x7a3560; only the inline storage size differs.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_cd6440, ScatterTableTraits_cd6440, Entry_cd6440, NoOpPreviousValueFunctor_cd6440, GenerateCRC_cd6440, CRC_cd6440, FixedString_cd6440, Grow, pSentinel, unk18, pTable, Key, pNext, pData, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

struct FixedString_cd6440
{
    FixedString_cd6440(const FixedString_cd6440& arOther);

    bool operator==(const FixedString_cd6440& arOther) const
    {
        return pData == arOther.pData;
    }

    const char* pData;
};

void GenerateCRC_cd6440(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_cd6440(const FixedString_cd6440& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_cd6440(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arData));
    return uiCRC;
}

struct Entry_cd6440
{
    Entry_cd6440(const FixedString_cd6440& arKey, void* const& arValue, Entry_cd6440* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    FixedString_cd6440 Key;
    void* Value;
    Entry_cd6440* pNext;
};

struct NoOpPreviousValueFunctor_cd6440
{
};

struct ScatterTableTraits_cd6440
{
    typedef Entry_cd6440 EntryType;
};

struct ScatterTable_cd6440 : public BSTScatterTableKernel<ScatterTableTraits_cd6440>
{
    template <class F>
    bool SetAtImpl(const FixedString_cd6440& arKey, void* const& arValue, F& arPreviousValue);

    void Grow();

    Entry_cd6440* pSentinel;
    std::uint8_t unk18[0xc0];
    Entry_cd6440* pTable;
};
