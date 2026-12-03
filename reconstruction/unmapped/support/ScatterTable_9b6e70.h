// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x9b6330; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_9b6e70, ScatterTableTraits_9b6e70, Entry_9b6e70, NoOpPreviousValueFunctor_9b6e70, GenerateCRC_9b6e70, CRC_9b6e70, RefObject_9b6e70, SmartPointer_9b6e70, Release_9b6e70, Grow, pSentinel, unk18, pTable, Key, pNext, uiRefCount, pObject, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <intrin.h>

struct RefObject_9b6e70
{
    // volatile: the compared code updates this count only with locked instructions
    volatile long uiRefCount;
};

void Release_9b6e70(RefObject_9b6e70* apObject);

struct SmartPointer_9b6e70
{
    SmartPointer_9b6e70(const SmartPointer_9b6e70& arOther) : pObject(arOther.pObject)
    {
        if (arOther.pObject) {
            // atomic reference count update, locked in the compared code
            _InterlockedIncrement(&arOther.pObject->uiRefCount);
        }
    }

    SmartPointer_9b6e70& operator=(const SmartPointer_9b6e70& arOther)
    {
        RefObject_9b6e70* pNew = arOther.pObject;
        RefObject_9b6e70* pOld = pObject;
        if (pNew != pOld) {
            if (pNew) {
                // atomic reference count update, locked in the compared code
                _InterlockedIncrement(&pNew->uiRefCount);
            }
            pObject = pNew;
            Release_9b6e70(pOld);
        }
        return *this;
    }

    RefObject_9b6e70* pObject;
};

void GenerateCRC_9b6e70(std::uint32_t& auiCRC, std::uint32_t auiData);

inline std::uint32_t CRC_9b6e70(const std::uint32_t& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_9b6e70(uiCRC, arData);
    return uiCRC;
}

struct Entry_9b6e70
{
    Entry_9b6e70(const std::uint32_t& arKey, const SmartPointer_9b6e70& arValue, Entry_9b6e70* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    std::uint32_t Key;
    SmartPointer_9b6e70 Value;
    Entry_9b6e70* pNext;
};

struct NoOpPreviousValueFunctor_9b6e70
{
};

struct ScatterTableTraits_9b6e70
{
    typedef Entry_9b6e70 EntryType;
};

struct ScatterTable_9b6e70 : public BSTScatterTableKernel<ScatterTableTraits_9b6e70>
{
    template <class F>
    bool SetAtImpl(const std::uint32_t& arKey, const SmartPointer_9b6e70& arValue, F& arPreviousValue);

    void Grow();

    Entry_9b6e70* pSentinel;
    std::uint64_t unk18;
    Entry_9b6e70* pTable;
};
