// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x4b6290; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_3cae40, ScatterTableTraits_3cae40, Entry_3cae40, NoOpPreviousValueFunctor_3cae40, GenerateCRC_3cae40, CRC_3cae40, RefObject_3cae40, SmartPointer_3cae40, Grow, pSentinel, unk18, pTable, Key, pNext, uiRefCount, pObject, Assign, Value, DeleteThis: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <intrin.h>

struct RefObject_3cae40
{
    virtual ~RefObject_3cae40();
    virtual void DeleteThis();

    // volatile: the compared code updates this count only with locked instructions
    volatile long uiRefCount;
};

struct SmartPointer_3cae40
{
    void Assign(RefObject_3cae40* apObject)
    {
        if (apObject) {
            // atomic reference count update, locked in the compared code
            _InterlockedIncrement(&apObject->uiRefCount);
        }
        pObject = apObject;
    }

    SmartPointer_3cae40(const SmartPointer_3cae40& arOther) : pObject(arOther.pObject)
    {
        Assign(arOther.pObject);
    }

    SmartPointer_3cae40& operator=(const SmartPointer_3cae40& arOther)
    {
        RefObject_3cae40* pOld = pObject;
        RefObject_3cae40* pNew = arOther.pObject;
        if (pOld != pNew) {
            Assign(pNew);
            // atomic reference count update, locked in the compared code
            if (pOld && _InterlockedDecrement(&pOld->uiRefCount) == 0) {
                pOld->DeleteThis();
            }
        }
        return *this;
    }

    RefObject_3cae40* pObject;
};

void GenerateCRC_3cae40(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_3cae40(const std::uint64_t& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_3cae40(uiCRC, arData);
    return uiCRC;
}

struct Entry_3cae40
{
    Entry_3cae40(const std::uint64_t& arKey, const SmartPointer_3cae40& arValue, Entry_3cae40* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    std::uint64_t Key;
    SmartPointer_3cae40 Value;
    Entry_3cae40* pNext;
};

struct NoOpPreviousValueFunctor_3cae40
{
};

struct ScatterTableTraits_3cae40
{
    typedef Entry_3cae40 EntryType;
};

struct ScatterTable_3cae40 : public BSTScatterTableKernel<ScatterTableTraits_3cae40>
{
    template <class F>
    bool SetAtImpl(const std::uint64_t& arKey, const SmartPointer_3cae40& arValue, F& arPreviousValue);

    void Grow();

    Entry_3cae40* pSentinel;
    std::uint64_t unk18;
    Entry_3cae40* pTable;
};
