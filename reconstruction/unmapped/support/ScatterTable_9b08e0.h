// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_9b08e0, ScatterTableTraits_9b08e0, Entry_9b08e0, NoOpPreviousValueFunctor_9b08e0, GenerateCRC_9b08e0, CRC_9b08e0, FixedString_9b08e0, RefObject_9b08e0, SmartPointer_9b08e0, Grow, pSentinel, unk18, pTable, Key, pNext, pData, uiRefCount, pObject, Assign, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <intrin.h>

struct FixedString_9b08e0
{
    FixedString_9b08e0(const FixedString_9b08e0& arOther);

    bool operator==(const FixedString_9b08e0& arOther) const
    {
        return pData == arOther.pData;
    }

    const char* pData;
};

struct RefObject_9b08e0
{
    virtual ~RefObject_9b08e0();

    // volatile: the compared code updates this count only with locked instructions
    volatile long uiRefCount;
};

struct SmartPointer_9b08e0
{
    void Assign(RefObject_9b08e0* apObject)
    {
        if (apObject) {
            // atomic reference count update, locked in the compared code
            _InterlockedIncrement(&apObject->uiRefCount);
        }
        pObject = apObject;
    }

    SmartPointer_9b08e0(const SmartPointer_9b08e0& arOther) : pObject(arOther.pObject)
    {
        if (arOther.pObject) {
            // atomic reference count update, locked in the compared code
            _InterlockedIncrement(&arOther.pObject->uiRefCount);
        }
    }

    SmartPointer_9b08e0& operator=(const SmartPointer_9b08e0& arOther)
    {
        RefObject_9b08e0* pNew = arOther.pObject;
        RefObject_9b08e0* pOld = pObject;
        if (pNew != pOld) {
            Assign(pNew);
            // atomic reference count update, locked in the compared code
            if (pOld && _InterlockedDecrement(&pOld->uiRefCount) == 0) {
                delete pOld;
            }
        }
        return *this;
    }

    RefObject_9b08e0* pObject;
};

void GenerateCRC_9b08e0(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_9b08e0(const FixedString_9b08e0& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_9b08e0(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arData));
    return uiCRC;
}

struct Entry_9b08e0
{
    Entry_9b08e0(const FixedString_9b08e0& arKey, const SmartPointer_9b08e0& arValue, Entry_9b08e0* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    FixedString_9b08e0 Key;
    SmartPointer_9b08e0 Value;
    Entry_9b08e0* pNext;
};

struct NoOpPreviousValueFunctor_9b08e0
{
};

struct ScatterTableTraits_9b08e0
{
    typedef Entry_9b08e0 EntryType;
};

struct ScatterTable_9b08e0 : public BSTScatterTableKernel<ScatterTableTraits_9b08e0>
{
    template <class F>
    bool SetAtImpl(const FixedString_9b08e0& arKey, const SmartPointer_9b08e0& arValue, F& arPreviousValue);

    void Grow();

    Entry_9b08e0* pSentinel;
    std::uint64_t unk18;
    Entry_9b08e0* pTable;
};
