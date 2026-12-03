// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x4b6290; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_4d2680, ScatterTableTraits_4d2680, Entry_4d2680, NoOpPreviousValueFunctor_4d2680, GenerateCRC_4d2680, CRC_4d2680, RefObject_4d2680, SmartPointer_4d2680, Grow, pSentinel, unk18, pTable, Key, pNext, uiRefCount, pObject, Assign, Value, DeleteThis: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <intrin.h>

struct RefObject_4d2680
{
    virtual ~RefObject_4d2680();
    virtual void DeleteThis();

    // volatile: the compared code updates this count only with locked instructions
    volatile long uiRefCount;
};

struct SmartPointer_4d2680
{
    void Assign(RefObject_4d2680* apObject)
    {
        if (apObject) {
            // atomic reference count update, locked in the compared code
            _InterlockedIncrement(&apObject->uiRefCount);
        }
        pObject = apObject;
    }

    SmartPointer_4d2680(const SmartPointer_4d2680& arOther) : pObject(arOther.pObject)
    {
        Assign(arOther.pObject);
    }

    SmartPointer_4d2680& operator=(const SmartPointer_4d2680& arOther)
    {
        RefObject_4d2680* pOld = pObject;
        RefObject_4d2680* pNew = arOther.pObject;
        if (pOld != pNew) {
            Assign(pNew);
            // atomic reference count update, locked in the compared code
            if (pOld && _InterlockedDecrement(&pOld->uiRefCount) == 0) {
                pOld->DeleteThis();
            }
        }
        return *this;
    }

    RefObject_4d2680* pObject;
};

void GenerateCRC_4d2680(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_4d2680(const std::uint64_t& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_4d2680(uiCRC, arData);
    return uiCRC;
}

struct Entry_4d2680
{
    Entry_4d2680(const std::uint64_t& arKey, const SmartPointer_4d2680& arValue, Entry_4d2680* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    std::uint64_t Key;
    SmartPointer_4d2680 Value;
    Entry_4d2680* pNext;
};

struct NoOpPreviousValueFunctor_4d2680
{
};

struct ScatterTableTraits_4d2680
{
    typedef Entry_4d2680 EntryType;
};

struct ScatterTable_4d2680 : public BSTScatterTableKernel<ScatterTableTraits_4d2680>
{
    template <class F>
    bool SetAtImpl(const std::uint64_t& arKey, const SmartPointer_4d2680& arValue, F& arPreviousValue);

    void Grow();

    Entry_4d2680* pSentinel;
    std::uint64_t unk18;
    Entry_4d2680* pTable;
};
