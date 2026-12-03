// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_199bc0, ScatterTableTraits_199bc0, Entry_199bc0, NoOpPreviousValueFunctor_199bc0, GenerateCRC_199bc0, CRC_199bc0, RefObject_199bc0, SmartPointer_199bc0, Grow, pSentinel, unk18, pTable, Key, pNext, uiRefCount, pObject, Assign, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <intrin.h>

struct RefObject_199bc0
{
    virtual ~RefObject_199bc0();

    // volatile: the compared code updates this count only with locked instructions
    volatile long uiRefCount;
};

struct SmartPointer_199bc0
{
    void Assign(RefObject_199bc0* apObject)
    {
        if (apObject) {
            // atomic reference count update, locked in the compared code
            _InterlockedIncrement(&apObject->uiRefCount);
        }
        pObject = apObject;
    }

    SmartPointer_199bc0(const SmartPointer_199bc0& arOther) : pObject(arOther.pObject)
    {
        Assign(arOther.pObject);
    }

    SmartPointer_199bc0& operator=(const SmartPointer_199bc0& arOther)
    {
        RefObject_199bc0* pOld = pObject;
        RefObject_199bc0* pNew = arOther.pObject;
        if (pOld != pNew) {
            Assign(pNew);
            // atomic reference count update, locked in the compared code
            if (pOld && _InterlockedDecrement(&pOld->uiRefCount) == 0) {
                delete pOld;
            }
        }
        return *this;
    }

    RefObject_199bc0* pObject;
};

void GenerateCRC_199bc0(std::uint32_t& auiCRC, std::uint32_t auiData);

inline std::uint32_t CRC_199bc0(const std::uint32_t& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_199bc0(uiCRC, arData);
    return uiCRC;
}

struct Entry_199bc0
{
    Entry_199bc0(const std::uint32_t& arKey, const SmartPointer_199bc0& arValue, Entry_199bc0* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    std::uint32_t Key;
    SmartPointer_199bc0 Value;
    Entry_199bc0* pNext;
};

struct NoOpPreviousValueFunctor_199bc0
{
};

struct ScatterTableTraits_199bc0
{
    typedef Entry_199bc0 EntryType;
};

struct ScatterTable_199bc0 : public BSTScatterTableKernel<ScatterTableTraits_199bc0>
{
    template <class F>
    bool SetAtImpl(const std::uint32_t& arKey, const SmartPointer_199bc0& arValue, F& arPreviousValue);

    void Grow();

    Entry_199bc0* pSentinel;
    std::uint64_t unk18;
    Entry_199bc0* pTable;
};
