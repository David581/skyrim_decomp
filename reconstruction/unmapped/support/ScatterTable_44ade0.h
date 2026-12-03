// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_44ade0, ScatterTableTraits_44ade0, Entry_44ade0, NoOpPreviousValueFunctor_44ade0, GenerateCRC_44ade0, CRC_44ade0, FixedString_44ade0, RefObject_44ade0, SmartPointer_44ade0, Grow, pSentinel, unk18, pTable, Key, pNext, pData, uiRefCount, pObject, Assign, Value, DeleteThis: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <intrin.h>

struct FixedString_44ade0
{
    FixedString_44ade0(const FixedString_44ade0& arOther);

    bool operator==(const FixedString_44ade0& arOther) const
    {
        return pData == arOther.pData;
    }

    const char* pData;
};

struct RefObject_44ade0
{
    virtual ~RefObject_44ade0();
    virtual void DeleteThis();

    // volatile: the compared code updates this count only with locked instructions
    volatile long uiRefCount;
};

struct SmartPointer_44ade0
{
    void Assign(RefObject_44ade0* apObject)
    {
        if (apObject) {
            // atomic reference count update, locked in the compared code
            _InterlockedIncrement(&apObject->uiRefCount);
        }
        pObject = apObject;
    }

    SmartPointer_44ade0(const SmartPointer_44ade0& arOther) : pObject(arOther.pObject)
    {
        Assign(arOther.pObject);
    }

    SmartPointer_44ade0& operator=(const SmartPointer_44ade0& arOther)
    {
        RefObject_44ade0* pOld = pObject;
        RefObject_44ade0* pNew = arOther.pObject;
        if (pOld != pNew) {
            Assign(pNew);
            // atomic reference count update, locked in the compared code
            if (pOld && _InterlockedDecrement(&pOld->uiRefCount) == 0) {
                pOld->DeleteThis();
            }
        }
        return *this;
    }

    RefObject_44ade0* pObject;
};

void GenerateCRC_44ade0(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_44ade0(const FixedString_44ade0& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_44ade0(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arData));
    return uiCRC;
}

struct Entry_44ade0
{
    Entry_44ade0(const FixedString_44ade0& arKey, const SmartPointer_44ade0& arValue, Entry_44ade0* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    FixedString_44ade0 Key;
    SmartPointer_44ade0 Value;
    Entry_44ade0* pNext;
};

struct NoOpPreviousValueFunctor_44ade0
{
};

struct ScatterTableTraits_44ade0
{
    typedef Entry_44ade0 EntryType;
};

struct ScatterTable_44ade0 : public BSTScatterTableKernel<ScatterTableTraits_44ade0>
{
    template <class F>
    bool SetAtImpl(const FixedString_44ade0& arKey, const SmartPointer_44ade0& arValue, F& arPreviousValue);

    void Grow();

    Entry_44ade0* pSentinel;
    std::uint64_t unk18;
    Entry_44ade0* pTable;
};
