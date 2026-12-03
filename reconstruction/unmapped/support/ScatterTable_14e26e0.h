// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x9b08e0; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_14e26e0, ScatterTableTraits_14e26e0, Entry_14e26e0, NoOpPreviousValueFunctor_14e26e0, GenerateCRC_14e26e0, CRC_14e26e0, FixedString_14e26e0, RefObject_14e26e0, SmartPointer_14e26e0, Grow, pSentinel, unk18, pTable, Key, pNext, pData, uiRefCount, pObject, Assign, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <intrin.h>

struct FixedString_14e26e0
{
    FixedString_14e26e0(const FixedString_14e26e0& arOther);

    bool operator==(const FixedString_14e26e0& arOther) const
    {
        return pData == arOther.pData;
    }

    const char* pData;
};

struct RefObject_14e26e0
{
    virtual ~RefObject_14e26e0();

    // volatile: the compared code updates this count only with locked instructions
    volatile long uiRefCount;
};

struct SmartPointer_14e26e0
{
    void Assign(RefObject_14e26e0* apObject)
    {
        if (apObject) {
            // atomic reference count update, locked in the compared code
            _InterlockedIncrement(&apObject->uiRefCount);
        }
        pObject = apObject;
    }

    SmartPointer_14e26e0(const SmartPointer_14e26e0& arOther) : pObject(arOther.pObject)
    {
        if (arOther.pObject) {
            // atomic reference count update, locked in the compared code
            _InterlockedIncrement(&arOther.pObject->uiRefCount);
        }
    }

    SmartPointer_14e26e0& operator=(const SmartPointer_14e26e0& arOther)
    {
        RefObject_14e26e0* pNew = arOther.pObject;
        RefObject_14e26e0* pOld = pObject;
        if (pNew != pOld) {
            Assign(pNew);
            // atomic reference count update, locked in the compared code
            if (pOld && _InterlockedDecrement(&pOld->uiRefCount) == 0) {
                delete pOld;
            }
        }
        return *this;
    }

    RefObject_14e26e0* pObject;
};

void GenerateCRC_14e26e0(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_14e26e0(const FixedString_14e26e0& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_14e26e0(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arData));
    return uiCRC;
}

struct Entry_14e26e0
{
    Entry_14e26e0(const FixedString_14e26e0& arKey, const SmartPointer_14e26e0& arValue, Entry_14e26e0* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    FixedString_14e26e0 Key;
    SmartPointer_14e26e0 Value;
    Entry_14e26e0* pNext;
};

struct NoOpPreviousValueFunctor_14e26e0
{
};

struct ScatterTableTraits_14e26e0
{
    typedef Entry_14e26e0 EntryType;
};

struct ScatterTable_14e26e0 : public BSTScatterTableKernel<ScatterTableTraits_14e26e0>
{
    template <class F>
    bool SetAtImpl(const FixedString_14e26e0& arKey, const SmartPointer_14e26e0& arValue, F& arPreviousValue);

    void Grow();

    Entry_14e26e0* pSentinel;
    std::uint64_t unk18;
    Entry_14e26e0* pTable;
};
