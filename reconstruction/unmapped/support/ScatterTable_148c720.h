// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0xbddb40; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_148c720, ScatterTableTraits_148c720, Entry_148c720, NoOpPreviousValueFunctor_148c720, GenerateCRC_148c720, CRC_148c720, FixedString_148c720, RefObject_148c720, SmartPointer_148c720, Release_148c720, Grow, pSentinel, unk18, pTable, Key, pNext, pData, uiRefCount, pObject, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <intrin.h>

struct FixedString_148c720
{
    FixedString_148c720(const FixedString_148c720& arOther);

    bool operator==(const FixedString_148c720& arOther) const
    {
        return pData == arOther.pData;
    }

    const char* pData;
};

struct RefObject_148c720
{
    // volatile: the compared code updates this count only with locked instructions
    volatile long uiRefCount;
};

void Release_148c720(RefObject_148c720* apObject);

struct SmartPointer_148c720
{
    SmartPointer_148c720(const SmartPointer_148c720& arOther) : pObject(arOther.pObject)
    {
        if (arOther.pObject) {
            // atomic reference count update, locked in the compared code
            _InterlockedIncrement(&arOther.pObject->uiRefCount);
        }
    }

    SmartPointer_148c720& operator=(const SmartPointer_148c720& arOther)
    {
        RefObject_148c720* pNew = arOther.pObject;
        RefObject_148c720* pOld = pObject;
        if (pNew != pOld) {
            if (pNew) {
                // atomic reference count update, locked in the compared code
                _InterlockedIncrement(&pNew->uiRefCount);
            }
            pObject = pNew;
            Release_148c720(pOld);
        }
        return *this;
    }

    RefObject_148c720* pObject;
};

void GenerateCRC_148c720(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_148c720(const FixedString_148c720& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_148c720(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arData));
    return uiCRC;
}

struct Entry_148c720
{
    Entry_148c720(const FixedString_148c720& arKey, const SmartPointer_148c720& arValue, Entry_148c720* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    FixedString_148c720 Key;
    SmartPointer_148c720 Value;
    Entry_148c720* pNext;
};

struct NoOpPreviousValueFunctor_148c720
{
};

struct ScatterTableTraits_148c720
{
    typedef Entry_148c720 EntryType;
};

struct ScatterTable_148c720 : public BSTScatterTableKernel<ScatterTableTraits_148c720>
{
    template <class F>
    bool SetAtImpl(const FixedString_148c720& arKey, const SmartPointer_148c720& arValue, F& arPreviousValue);

    void Grow();

    Entry_148c720* pSentinel;
    std::uint64_t unk18;
    Entry_148c720* pTable;
};
