// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_4b6290, ScatterTableTraits_4b6290, Entry_4b6290, NoOpPreviousValueFunctor_4b6290, GenerateCRC_4b6290, CRC_4b6290, RefObject_4b6290, SmartPointer_4b6290, Grow, pSentinel, unk18, pTable, Key, pNext, uiRefCount, pObject, Assign, Value, DeleteThis: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <intrin.h>

struct RefObject_4b6290
{
    virtual ~RefObject_4b6290();
    virtual void DeleteThis();

    // volatile: the compared code updates this count only with locked instructions
    volatile long uiRefCount;
};

struct SmartPointer_4b6290
{
    void Assign(RefObject_4b6290* apObject)
    {
        if (apObject) {
            // atomic reference count update, locked in the compared code
            _InterlockedIncrement(&apObject->uiRefCount);
        }
        pObject = apObject;
    }

    SmartPointer_4b6290(const SmartPointer_4b6290& arOther) : pObject(arOther.pObject)
    {
        Assign(arOther.pObject);
    }

    SmartPointer_4b6290& operator=(const SmartPointer_4b6290& arOther)
    {
        RefObject_4b6290* pOld = pObject;
        RefObject_4b6290* pNew = arOther.pObject;
        if (pOld != pNew) {
            Assign(pNew);
            // atomic reference count update, locked in the compared code
            if (pOld && _InterlockedDecrement(&pOld->uiRefCount) == 0) {
                pOld->DeleteThis();
            }
        }
        return *this;
    }

    RefObject_4b6290* pObject;
};

void GenerateCRC_4b6290(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_4b6290(const std::uint64_t& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_4b6290(uiCRC, arData);
    return uiCRC;
}

struct Entry_4b6290
{
    Entry_4b6290(const std::uint64_t& arKey, const SmartPointer_4b6290& arValue, Entry_4b6290* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    std::uint64_t Key;
    SmartPointer_4b6290 Value;
    Entry_4b6290* pNext;
};

struct NoOpPreviousValueFunctor_4b6290
{
};

struct ScatterTableTraits_4b6290
{
    typedef Entry_4b6290 EntryType;
};

struct ScatterTable_4b6290 : public BSTScatterTableKernel<ScatterTableTraits_4b6290>
{
    template <class F>
    bool SetAtImpl(const std::uint64_t& arKey, const SmartPointer_4b6290& arValue, F& arPreviousValue);

    void Grow();

    Entry_4b6290* pSentinel;
    std::uint64_t unk18;
    Entry_4b6290* pTable;
};
