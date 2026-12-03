// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0xbddb40; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_14ae080, ScatterTableTraits_14ae080, Entry_14ae080, NoOpPreviousValueFunctor_14ae080, GenerateCRC_14ae080, CRC_14ae080, FixedString_14ae080, RefObject_14ae080, SmartPointer_14ae080, Release_14ae080, Grow, pSentinel, unk18, pTable, Key, pNext, pData, uiRefCount, pObject, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <intrin.h>

struct FixedString_14ae080
{
    FixedString_14ae080(const FixedString_14ae080& arOther);

    bool operator==(const FixedString_14ae080& arOther) const
    {
        return pData == arOther.pData;
    }

    const char* pData;
};

struct RefObject_14ae080
{
    // volatile: the compared code updates this count only with locked instructions
    volatile long uiRefCount;
};

void Release_14ae080(RefObject_14ae080* apObject);

struct SmartPointer_14ae080
{
    SmartPointer_14ae080(const SmartPointer_14ae080& arOther) : pObject(arOther.pObject)
    {
        if (arOther.pObject) {
            // atomic reference count update, locked in the compared code
            _InterlockedIncrement(&arOther.pObject->uiRefCount);
        }
    }

    SmartPointer_14ae080& operator=(const SmartPointer_14ae080& arOther)
    {
        RefObject_14ae080* pNew = arOther.pObject;
        RefObject_14ae080* pOld = pObject;
        if (pNew != pOld) {
            if (pNew) {
                // atomic reference count update, locked in the compared code
                _InterlockedIncrement(&pNew->uiRefCount);
            }
            pObject = pNew;
            Release_14ae080(pOld);
        }
        return *this;
    }

    RefObject_14ae080* pObject;
};

void GenerateCRC_14ae080(std::uint32_t& auiCRC, std::uint64_t auiData);

inline std::uint32_t CRC_14ae080(const FixedString_14ae080& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_14ae080(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arData));
    return uiCRC;
}

struct Entry_14ae080
{
    Entry_14ae080(const FixedString_14ae080& arKey, const SmartPointer_14ae080& arValue, Entry_14ae080* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    FixedString_14ae080 Key;
    SmartPointer_14ae080 Value;
    Entry_14ae080* pNext;
};

struct NoOpPreviousValueFunctor_14ae080
{
};

struct ScatterTableTraits_14ae080
{
    typedef Entry_14ae080 EntryType;
};

struct ScatterTable_14ae080 : public BSTScatterTableKernel<ScatterTableTraits_14ae080>
{
    template <class F>
    bool SetAtImpl(const FixedString_14ae080& arKey, const SmartPointer_14ae080& arValue, F& arPreviousValue);

    void Grow();

    Entry_14ae080* pSentinel;
    std::uint64_t unk18;
    Entry_14ae080* pTable;
};
