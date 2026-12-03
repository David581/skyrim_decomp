// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x199bc0; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_293780, ScatterTableTraits_293780, Entry_293780, NoOpPreviousValueFunctor_293780, GenerateCRC_293780, CRC_293780, RefObject_293780, SmartPointer_293780, Grow, pSentinel, unk18, pTable, Key, pNext, uiRefCount, pObject, Assign, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <intrin.h>

struct RefObject_293780
{
    virtual ~RefObject_293780();

    // volatile: the compared code updates this count only with locked instructions
    volatile long uiRefCount;
};

struct SmartPointer_293780
{
    void Assign(RefObject_293780* apObject)
    {
        if (apObject) {
            // atomic reference count update, locked in the compared code
            _InterlockedIncrement(&apObject->uiRefCount);
        }
        pObject = apObject;
    }

    SmartPointer_293780(const SmartPointer_293780& arOther) : pObject(arOther.pObject)
    {
        Assign(arOther.pObject);
    }

    SmartPointer_293780& operator=(const SmartPointer_293780& arOther)
    {
        RefObject_293780* pOld = pObject;
        RefObject_293780* pNew = arOther.pObject;
        if (pOld != pNew) {
            Assign(pNew);
            // atomic reference count update, locked in the compared code
            if (pOld && _InterlockedDecrement(&pOld->uiRefCount) == 0) {
                delete pOld;
            }
        }
        return *this;
    }

    RefObject_293780* pObject;
};

void GenerateCRC_293780(std::uint32_t& auiCRC, std::uint32_t auiData);

inline std::uint32_t CRC_293780(const std::uint32_t& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_293780(uiCRC, arData);
    return uiCRC;
}

struct Entry_293780
{
    Entry_293780(const std::uint32_t& arKey, const SmartPointer_293780& arValue, Entry_293780* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    std::uint32_t Key;
    SmartPointer_293780 Value;
    Entry_293780* pNext;
};

struct NoOpPreviousValueFunctor_293780
{
};

struct ScatterTableTraits_293780
{
    typedef Entry_293780 EntryType;
};

struct ScatterTable_293780 : public BSTScatterTableKernel<ScatterTableTraits_293780>
{
    template <class F>
    bool SetAtImpl(const std::uint32_t& arKey, const SmartPointer_293780& arValue, F& arPreviousValue);

    void Grow();

    Entry_293780* pSentinel;
    std::uint64_t unk18;
    Entry_293780* pTable;
};
