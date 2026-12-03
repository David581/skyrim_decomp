// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x199bc0; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_2a2a20, ScatterTableTraits_2a2a20, Entry_2a2a20, NoOpPreviousValueFunctor_2a2a20, GenerateCRC_2a2a20, CRC_2a2a20, RefObject_2a2a20, SmartPointer_2a2a20, Grow, pSentinel, unk18, pTable, Key, pNext, uiRefCount, pObject, Assign, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <intrin.h>

struct RefObject_2a2a20
{
    virtual ~RefObject_2a2a20();

    // volatile: the compared code updates this count only with locked instructions
    volatile long uiRefCount;
};

struct SmartPointer_2a2a20
{
    void Assign(RefObject_2a2a20* apObject)
    {
        if (apObject) {
            // atomic reference count update, locked in the compared code
            _InterlockedIncrement(&apObject->uiRefCount);
        }
        pObject = apObject;
    }

    SmartPointer_2a2a20(const SmartPointer_2a2a20& arOther) : pObject(arOther.pObject)
    {
        Assign(arOther.pObject);
    }

    SmartPointer_2a2a20& operator=(const SmartPointer_2a2a20& arOther)
    {
        RefObject_2a2a20* pOld = pObject;
        RefObject_2a2a20* pNew = arOther.pObject;
        if (pOld != pNew) {
            Assign(pNew);
            // atomic reference count update, locked in the compared code
            if (pOld && _InterlockedDecrement(&pOld->uiRefCount) == 0) {
                delete pOld;
            }
        }
        return *this;
    }

    RefObject_2a2a20* pObject;
};

void GenerateCRC_2a2a20(std::uint32_t& auiCRC, std::uint32_t auiData);

inline std::uint32_t CRC_2a2a20(const std::uint32_t& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_2a2a20(uiCRC, arData);
    return uiCRC;
}

struct Entry_2a2a20
{
    Entry_2a2a20(const std::uint32_t& arKey, const SmartPointer_2a2a20& arValue, Entry_2a2a20* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    std::uint32_t Key;
    SmartPointer_2a2a20 Value;
    Entry_2a2a20* pNext;
};

struct NoOpPreviousValueFunctor_2a2a20
{
};

struct ScatterTableTraits_2a2a20
{
    typedef Entry_2a2a20 EntryType;
};

struct ScatterTable_2a2a20 : public BSTScatterTableKernel<ScatterTableTraits_2a2a20>
{
    template <class F>
    bool SetAtImpl(const std::uint32_t& arKey, const SmartPointer_2a2a20& arValue, F& arPreviousValue);

    void Grow();

    Entry_2a2a20* pSentinel;
    std::uint64_t unk18;
    Entry_2a2a20* pTable;
};
