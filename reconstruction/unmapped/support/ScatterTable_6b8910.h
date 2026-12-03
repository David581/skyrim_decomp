// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x9b08e0; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_6b8910, ScatterTableTraits_6b8910, Entry_6b8910, NoOpPreviousValueFunctor_6b8910, GenerateCRC_6b8910, CRC_6b8910, FixedString_6b8910, RefObject_6b8910, SmartPointer_6b8910, Grow, pSentinel, unk18, pTable, Key, pNext, pData, uiRefCount, pObject, Assign, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <intrin.h>

struct FixedString_6b8910
{
    FixedString_6b8910(const FixedString_6b8910& arOther);

    bool operator==(const FixedString_6b8910& arOther) const
    {
        return pData == arOther.pData;
    }

    const char* pData;
};

struct RefObject_6b8910
{
    virtual ~RefObject_6b8910();

    // volatile: the compared code updates this count only with locked instructions
    volatile long uiRefCount;
};

struct SmartPointer_6b8910
{
    void Assign(RefObject_6b8910* apObject)
    {
        if (apObject) {
            // atomic reference count update, locked in the compared code
            _InterlockedIncrement(&apObject->uiRefCount);
        }
        pObject = apObject;
    }

    SmartPointer_6b8910(const SmartPointer_6b8910& arOther) : pObject(arOther.pObject)
    {
        if (arOther.pObject) {
            // atomic reference count update, locked in the compared code
            _InterlockedIncrement(&arOther.pObject->uiRefCount);
        }
    }

    SmartPointer_6b8910& operator=(const SmartPointer_6b8910& arOther)
    {
        RefObject_6b8910* pNew = arOther.pObject;
        RefObject_6b8910* pOld = pObject;
        if (pNew != pOld) {
            Assign(pNew);
            // atomic reference count update, locked in the compared code
            if (pOld && _InterlockedDecrement(&pOld->uiRefCount) == 0) {
                delete pOld;
            }
        }
        return *this;
    }

    RefObject_6b8910* pObject;
};

void GenerateCRC_6b8910(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_6b8910(const FixedString_6b8910& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_6b8910(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arData));
    return uiCRC;
}

struct Entry_6b8910
{
    Entry_6b8910(const FixedString_6b8910& arKey, const SmartPointer_6b8910& arValue, Entry_6b8910* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    FixedString_6b8910 Key;
    SmartPointer_6b8910 Value;
    Entry_6b8910* pNext;
};

struct NoOpPreviousValueFunctor_6b8910
{
};

struct ScatterTableTraits_6b8910
{
    typedef Entry_6b8910 EntryType;
};

struct ScatterTable_6b8910 : public BSTScatterTableKernel<ScatterTableTraits_6b8910>
{
    template <class F>
    bool SetAtImpl(const FixedString_6b8910& arKey, const SmartPointer_6b8910& arValue, F& arPreviousValue);

    void Grow();

    Entry_6b8910* pSentinel;
    std::uint64_t unk18;
    Entry_6b8910* pTable;
};
