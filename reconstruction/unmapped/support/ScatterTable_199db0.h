// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x199bc0; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_199db0, ScatterTableTraits_199db0, Entry_199db0, NoOpPreviousValueFunctor_199db0, GenerateCRC_199db0, CRC_199db0, RefObject_199db0, SmartPointer_199db0, Grow, pSentinel, unk18, pTable, Key, pNext, uiRefCount, pObject, Assign, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <intrin.h>

struct RefObject_199db0
{
    virtual ~RefObject_199db0();

    // volatile: the compared code updates this count only with locked instructions
    volatile long uiRefCount;
};

struct SmartPointer_199db0
{
    void Assign(RefObject_199db0* apObject)
    {
        if (apObject) {
            // atomic reference count update, locked in the compared code
            _InterlockedIncrement(&apObject->uiRefCount);
        }
        pObject = apObject;
    }

    SmartPointer_199db0(const SmartPointer_199db0& arOther) : pObject(arOther.pObject)
    {
        Assign(arOther.pObject);
    }

    SmartPointer_199db0& operator=(const SmartPointer_199db0& arOther)
    {
        RefObject_199db0* pOld = pObject;
        RefObject_199db0* pNew = arOther.pObject;
        if (pOld != pNew) {
            Assign(pNew);
            // atomic reference count update, locked in the compared code
            if (pOld && _InterlockedDecrement(&pOld->uiRefCount) == 0) {
                delete pOld;
            }
        }
        return *this;
    }

    RefObject_199db0* pObject;
};

void GenerateCRC_199db0(std::uint32_t& auiCRC, std::uint32_t auiData);

inline std::uint32_t CRC_199db0(const std::uint32_t& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_199db0(uiCRC, arData);
    return uiCRC;
}

struct Entry_199db0
{
    Entry_199db0(const std::uint32_t& arKey, const SmartPointer_199db0& arValue, Entry_199db0* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    std::uint32_t Key;
    SmartPointer_199db0 Value;
    Entry_199db0* pNext;
};

struct NoOpPreviousValueFunctor_199db0
{
};

struct ScatterTableTraits_199db0
{
    typedef Entry_199db0 EntryType;
};

struct ScatterTable_199db0 : public BSTScatterTableKernel<ScatterTableTraits_199db0>
{
    template <class F>
    bool SetAtImpl(const std::uint32_t& arKey, const SmartPointer_199db0& arValue, F& arPreviousValue);

    void Grow();

    Entry_199db0* pSentinel;
    std::uint64_t unk18;
    Entry_199db0* pTable;
};
