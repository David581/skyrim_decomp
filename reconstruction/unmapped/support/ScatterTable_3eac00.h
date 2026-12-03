// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x44ade0; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_3eac00, ScatterTableTraits_3eac00, Entry_3eac00, NoOpPreviousValueFunctor_3eac00, GenerateCRC_3eac00, CRC_3eac00, FixedString_3eac00, RefObject_3eac00, SmartPointer_3eac00, Grow, pSentinel, unk18, pTable, Key, pNext, pData, uiRefCount, pObject, Assign, Value, DeleteThis: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <intrin.h>

struct FixedString_3eac00
{
    FixedString_3eac00(const FixedString_3eac00& arOther);

    bool operator==(const FixedString_3eac00& arOther) const
    {
        return pData == arOther.pData;
    }

    const char* pData;
};

struct RefObject_3eac00
{
    virtual ~RefObject_3eac00();
    virtual void DeleteThis();

    // volatile: the compared code updates this count only with locked instructions
    volatile long uiRefCount;
};

struct SmartPointer_3eac00
{
    void Assign(RefObject_3eac00* apObject)
    {
        if (apObject) {
            // atomic reference count update, locked in the compared code
            _InterlockedIncrement(&apObject->uiRefCount);
        }
        pObject = apObject;
    }

    SmartPointer_3eac00(const SmartPointer_3eac00& arOther) : pObject(arOther.pObject)
    {
        Assign(arOther.pObject);
    }

    SmartPointer_3eac00& operator=(const SmartPointer_3eac00& arOther)
    {
        RefObject_3eac00* pOld = pObject;
        RefObject_3eac00* pNew = arOther.pObject;
        if (pOld != pNew) {
            Assign(pNew);
            // atomic reference count update, locked in the compared code
            if (pOld && _InterlockedDecrement(&pOld->uiRefCount) == 0) {
                pOld->DeleteThis();
            }
        }
        return *this;
    }

    RefObject_3eac00* pObject;
};

void GenerateCRC_3eac00(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_3eac00(const FixedString_3eac00& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_3eac00(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arData));
    return uiCRC;
}

struct Entry_3eac00
{
    Entry_3eac00(const FixedString_3eac00& arKey, const SmartPointer_3eac00& arValue, Entry_3eac00* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    FixedString_3eac00 Key;
    SmartPointer_3eac00 Value;
    Entry_3eac00* pNext;
};

struct NoOpPreviousValueFunctor_3eac00
{
};

struct ScatterTableTraits_3eac00
{
    typedef Entry_3eac00 EntryType;
};

struct ScatterTable_3eac00 : public BSTScatterTableKernel<ScatterTableTraits_3eac00>
{
    template <class F>
    bool SetAtImpl(const FixedString_3eac00& arKey, const SmartPointer_3eac00& arValue, F& arPreviousValue);

    void Grow();

    Entry_3eac00* pSentinel;
    std::uint64_t unk18;
    Entry_3eac00* pTable;
};
