// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_865990, ScatterTableTraits_865990, Entry_865990, NoOpPreviousValueFunctor_865990, GenerateCRC_865990, CRC_865990, RefObject_865990, SmartPointer_865990, Grow, pSentinel, unk18, pTable, Key, pNext, uiRefCount, pObject, Assign, Value, DeleteThis: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <intrin.h>

struct RefObject_865990
{
    virtual ~RefObject_865990();
    virtual void DeleteThis();

    // volatile: the compared code updates this count only with locked instructions
    volatile long uiRefCount;
};

struct SmartPointer_865990
{
    void Assign(RefObject_865990* apObject)
    {
        if (apObject) {
            // atomic reference count update, locked in the compared code
            _InterlockedIncrement(&apObject->uiRefCount);
        }
        pObject = apObject;
    }

    SmartPointer_865990(const SmartPointer_865990& arOther) : pObject(arOther.pObject)
    {
        Assign(arOther.pObject);
    }

    SmartPointer_865990& operator=(const SmartPointer_865990& arOther)
    {
        RefObject_865990* pOld = pObject;
        RefObject_865990* pNew = arOther.pObject;
        if (pOld != pNew) {
            Assign(pNew);
            // atomic reference count update, locked in the compared code
            if (pOld && _InterlockedDecrement(&pOld->uiRefCount) == 0) {
                pOld->DeleteThis();
            }
        }
        return *this;
    }

    RefObject_865990* pObject;
};

void GenerateCRC_865990(std::uint32_t& auiCRC, std::uint32_t auiData);

inline std::uint32_t CRC_865990(const std::uint32_t& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_865990(uiCRC, arData);
    return uiCRC;
}

struct Entry_865990
{
    Entry_865990(const std::uint32_t& arKey, const SmartPointer_865990& arValue, Entry_865990* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    std::uint32_t Key;
    SmartPointer_865990 Value;
    Entry_865990* pNext;
};

struct NoOpPreviousValueFunctor_865990
{
};

struct ScatterTableTraits_865990
{
    typedef Entry_865990 EntryType;
};

struct ScatterTable_865990 : public BSTScatterTableKernel<ScatterTableTraits_865990>
{
    template <class F>
    bool SetAtImpl(const std::uint32_t& arKey, const SmartPointer_865990& arValue, F& arPreviousValue);

    void Grow();

    Entry_865990* pSentinel;
    std::uint64_t unk18;
    Entry_865990* pTable;
};
