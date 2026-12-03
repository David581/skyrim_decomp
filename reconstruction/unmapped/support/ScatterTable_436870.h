// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x44ade0; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_436870, ScatterTableTraits_436870, Entry_436870, NoOpPreviousValueFunctor_436870, GenerateCRC_436870, CRC_436870, FixedString_436870, RefObject_436870, SmartPointer_436870, Grow, pSentinel, unk18, pTable, Key, pNext, pData, uiRefCount, pObject, Assign, Value, DeleteThis: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <intrin.h>

struct FixedString_436870
{
    FixedString_436870(const FixedString_436870& arOther);

    bool operator==(const FixedString_436870& arOther) const
    {
        return pData == arOther.pData;
    }

    const char* pData;
};

struct RefObject_436870
{
    virtual ~RefObject_436870();
    virtual void DeleteThis();

    // volatile: the compared code updates this count only with locked instructions
    volatile long uiRefCount;
};

struct SmartPointer_436870
{
    void Assign(RefObject_436870* apObject)
    {
        if (apObject) {
            // atomic reference count update, locked in the compared code
            _InterlockedIncrement(&apObject->uiRefCount);
        }
        pObject = apObject;
    }

    SmartPointer_436870(const SmartPointer_436870& arOther) : pObject(arOther.pObject)
    {
        Assign(arOther.pObject);
    }

    SmartPointer_436870& operator=(const SmartPointer_436870& arOther)
    {
        RefObject_436870* pOld = pObject;
        RefObject_436870* pNew = arOther.pObject;
        if (pOld != pNew) {
            Assign(pNew);
            // atomic reference count update, locked in the compared code
            if (pOld && _InterlockedDecrement(&pOld->uiRefCount) == 0) {
                pOld->DeleteThis();
            }
        }
        return *this;
    }

    RefObject_436870* pObject;
};

void GenerateCRC_436870(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_436870(const FixedString_436870& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_436870(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arData));
    return uiCRC;
}

struct Entry_436870
{
    Entry_436870(const FixedString_436870& arKey, const SmartPointer_436870& arValue, Entry_436870* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    FixedString_436870 Key;
    SmartPointer_436870 Value;
    Entry_436870* pNext;
};

struct NoOpPreviousValueFunctor_436870
{
};

struct ScatterTableTraits_436870
{
    typedef Entry_436870 EntryType;
};

struct ScatterTable_436870 : public BSTScatterTableKernel<ScatterTableTraits_436870>
{
    template <class F>
    bool SetAtImpl(const FixedString_436870& arKey, const SmartPointer_436870& arValue, F& arPreviousValue);

    void Grow();

    Entry_436870* pSentinel;
    std::uint64_t unk18;
    Entry_436870* pTable;
};
