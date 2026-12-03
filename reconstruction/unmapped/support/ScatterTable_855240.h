// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x865990; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_855240, ScatterTableTraits_855240, Entry_855240, NoOpPreviousValueFunctor_855240, GenerateCRC_855240, CRC_855240, RefObject_855240, SmartPointer_855240, Grow, pSentinel, unk18, pTable, Key, pNext, uiRefCount, pObject, Assign, Value, DeleteThis: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <intrin.h>

struct RefObject_855240
{
    virtual ~RefObject_855240();
    virtual void DeleteThis();

    // volatile: the compared code updates this count only with locked instructions
    volatile long uiRefCount;
};

struct SmartPointer_855240
{
    void Assign(RefObject_855240* apObject)
    {
        if (apObject) {
            // atomic reference count update, locked in the compared code
            _InterlockedIncrement(&apObject->uiRefCount);
        }
        pObject = apObject;
    }

    SmartPointer_855240(const SmartPointer_855240& arOther) : pObject(arOther.pObject)
    {
        Assign(arOther.pObject);
    }

    SmartPointer_855240& operator=(const SmartPointer_855240& arOther)
    {
        RefObject_855240* pOld = pObject;
        RefObject_855240* pNew = arOther.pObject;
        if (pOld != pNew) {
            Assign(pNew);
            // atomic reference count update, locked in the compared code
            if (pOld && _InterlockedDecrement(&pOld->uiRefCount) == 0) {
                pOld->DeleteThis();
            }
        }
        return *this;
    }

    RefObject_855240* pObject;
};

void GenerateCRC_855240(std::uint32_t& auiCRC, std::uint32_t auiData);

inline std::uint32_t CRC_855240(const std::uint32_t& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_855240(uiCRC, arData);
    return uiCRC;
}

struct Entry_855240
{
    Entry_855240(const std::uint32_t& arKey, const SmartPointer_855240& arValue, Entry_855240* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    std::uint32_t Key;
    SmartPointer_855240 Value;
    Entry_855240* pNext;
};

struct NoOpPreviousValueFunctor_855240
{
};

struct ScatterTableTraits_855240
{
    typedef Entry_855240 EntryType;
};

struct ScatterTable_855240 : public BSTScatterTableKernel<ScatterTableTraits_855240>
{
    template <class F>
    bool SetAtImpl(const std::uint32_t& arKey, const SmartPointer_855240& arValue, F& arPreviousValue);

    void Grow();

    Entry_855240* pSentinel;
    std::uint64_t unk18;
    Entry_855240* pTable;
};
