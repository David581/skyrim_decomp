// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x865990; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_cd1e60, ScatterTableTraits_cd1e60, Entry_cd1e60, NoOpPreviousValueFunctor_cd1e60, GenerateCRC_cd1e60, CRC_cd1e60, RefObject_cd1e60, SmartPointer_cd1e60, Grow, pSentinel, unk18, pTable, Key, pNext, uiRefCount, pObject, Assign, Value, DeleteThis: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <intrin.h>

struct RefObject_cd1e60
{
    virtual ~RefObject_cd1e60();
    virtual void DeleteThis();

    // volatile: the compared code updates this count only with locked instructions
    volatile long uiRefCount;
};

struct SmartPointer_cd1e60
{
    void Assign(RefObject_cd1e60* apObject)
    {
        if (apObject) {
            // atomic reference count update, locked in the compared code
            _InterlockedIncrement(&apObject->uiRefCount);
        }
        pObject = apObject;
    }

    SmartPointer_cd1e60(const SmartPointer_cd1e60& arOther) : pObject(arOther.pObject)
    {
        Assign(arOther.pObject);
    }

    SmartPointer_cd1e60& operator=(const SmartPointer_cd1e60& arOther)
    {
        RefObject_cd1e60* pOld = pObject;
        RefObject_cd1e60* pNew = arOther.pObject;
        if (pOld != pNew) {
            Assign(pNew);
            // atomic reference count update, locked in the compared code
            if (pOld && _InterlockedDecrement(&pOld->uiRefCount) == 0) {
                pOld->DeleteThis();
            }
        }
        return *this;
    }

    RefObject_cd1e60* pObject;
};

void GenerateCRC_cd1e60(std::uint32_t& auiCRC, std::uint32_t auiData);

inline std::uint32_t CRC_cd1e60(const std::uint32_t& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_cd1e60(uiCRC, arData);
    return uiCRC;
}

struct Entry_cd1e60
{
    Entry_cd1e60(const std::uint32_t& arKey, const SmartPointer_cd1e60& arValue, Entry_cd1e60* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    std::uint32_t Key;
    SmartPointer_cd1e60 Value;
    Entry_cd1e60* pNext;
};

struct NoOpPreviousValueFunctor_cd1e60
{
};

struct ScatterTableTraits_cd1e60
{
    typedef Entry_cd1e60 EntryType;
};

struct ScatterTable_cd1e60 : public BSTScatterTableKernel<ScatterTableTraits_cd1e60>
{
    template <class F>
    bool SetAtImpl(const std::uint32_t& arKey, const SmartPointer_cd1e60& arValue, F& arPreviousValue);

    void Grow();

    Entry_cd1e60* pSentinel;
    std::uint64_t unk18;
    Entry_cd1e60* pTable;
};
