// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_bddb40, ScatterTableTraits_bddb40, Entry_bddb40, NoOpPreviousValueFunctor_bddb40, GenerateCRC_bddb40, CRC_bddb40, FixedString_bddb40, RefObject_bddb40, SmartPointer_bddb40, Release_bddb40, Grow, pSentinel, unk18, pTable, Key, pNext, pData, uiRefCount, pObject, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <intrin.h>

struct FixedString_bddb40
{
    FixedString_bddb40(const FixedString_bddb40& arOther);

    bool operator==(const FixedString_bddb40& arOther) const
    {
        return pData == arOther.pData;
    }

    const char* pData;
};

struct RefObject_bddb40
{
    // volatile: the compared code updates this count only with locked instructions
    volatile long uiRefCount;
};

void Release_bddb40(RefObject_bddb40* apObject);

struct SmartPointer_bddb40
{
    SmartPointer_bddb40(const SmartPointer_bddb40& arOther) : pObject(arOther.pObject)
    {
        if (arOther.pObject) {
            // atomic reference count update, locked in the compared code
            _InterlockedIncrement(&arOther.pObject->uiRefCount);
        }
    }

    SmartPointer_bddb40& operator=(const SmartPointer_bddb40& arOther)
    {
        RefObject_bddb40* pNew = arOther.pObject;
        RefObject_bddb40* pOld = pObject;
        if (pNew != pOld) {
            if (pNew) {
                // atomic reference count update, locked in the compared code
                _InterlockedIncrement(&pNew->uiRefCount);
            }
            pObject = pNew;
            Release_bddb40(pOld);
        }
        return *this;
    }

    RefObject_bddb40* pObject;
};

void GenerateCRC_bddb40(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_bddb40(const FixedString_bddb40& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_bddb40(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arData));
    return uiCRC;
}

struct Entry_bddb40
{
    Entry_bddb40(const FixedString_bddb40& arKey, const SmartPointer_bddb40& arValue, Entry_bddb40* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    FixedString_bddb40 Key;
    SmartPointer_bddb40 Value;
    Entry_bddb40* pNext;
};

struct NoOpPreviousValueFunctor_bddb40
{
};

struct ScatterTableTraits_bddb40
{
    typedef Entry_bddb40 EntryType;
};

struct ScatterTable_bddb40 : public BSTScatterTableKernel<ScatterTableTraits_bddb40>
{
    template <class F>
    bool SetAtImpl(const FixedString_bddb40& arKey, const SmartPointer_bddb40& arValue, F& arPreviousValue);

    void Grow();

    Entry_bddb40* pSentinel;
    std::uint64_t unk18;
    Entry_bddb40* pTable;
};
