// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; call shape follows the Fallout 4 symbol data; free-slot search from the included "bscore" header. tools/twins stamp of the local-pass exemplar 0x9b6330; names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// BSTScatterTableKernel, GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// SetAtImpl, NoOpPreviousValueFunctor, GenerateCRC, CRC: SYMBOLS(fo4-pdb) STANDIN
// ScatterTable_9b66e0, ScatterTableTraits_9b66e0, Entry_9b66e0, NoOpPreviousValueFunctor_9b66e0, GenerateCRC_9b66e0, CRC_9b66e0, RefObject_9b66e0, SmartPointer_9b66e0, Release_9b66e0, Grow, pSentinel, unk18, pTable, Key, pNext, uiRefCount, pObject, Value: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTableKernel_12b7770.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <intrin.h>

struct RefObject_9b66e0
{
    // volatile: the compared code updates this count only with locked instructions
    volatile long uiRefCount;
};

void Release_9b66e0(RefObject_9b66e0* apObject);

struct SmartPointer_9b66e0
{
    SmartPointer_9b66e0(const SmartPointer_9b66e0& arOther) : pObject(arOther.pObject)
    {
        if (arOther.pObject) {
            // atomic reference count update, locked in the compared code
            _InterlockedIncrement(&arOther.pObject->uiRefCount);
        }
    }

    SmartPointer_9b66e0& operator=(const SmartPointer_9b66e0& arOther)
    {
        RefObject_9b66e0* pNew = arOther.pObject;
        RefObject_9b66e0* pOld = pObject;
        if (pNew != pOld) {
            if (pNew) {
                // atomic reference count update, locked in the compared code
                _InterlockedIncrement(&pNew->uiRefCount);
            }
            pObject = pNew;
            Release_9b66e0(pOld);
        }
        return *this;
    }

    RefObject_9b66e0* pObject;
};

void GenerateCRC_9b66e0(std::uint32_t& auiCRC, std::uint32_t auiData);

inline std::uint32_t CRC_9b66e0(const std::uint32_t& arData)
{
    std::uint32_t uiCRC;
    GenerateCRC_9b66e0(uiCRC, arData);
    return uiCRC;
}

struct Entry_9b66e0
{
    Entry_9b66e0(const std::uint32_t& arKey, const SmartPointer_9b66e0& arValue, Entry_9b66e0* apNext)
        : Key(arKey), Value(arValue), pNext(apNext)
    {
    }

    std::uint32_t Key;
    SmartPointer_9b66e0 Value;
    Entry_9b66e0* pNext;
};

struct NoOpPreviousValueFunctor_9b66e0
{
};

struct ScatterTableTraits_9b66e0
{
    typedef Entry_9b66e0 EntryType;
};

struct ScatterTable_9b66e0 : public BSTScatterTableKernel<ScatterTableTraits_9b66e0>
{
    template <class F>
    bool SetAtImpl(const std::uint32_t& arKey, const SmartPointer_9b66e0& arValue, F& arPreviousValue);

    void Grow();

    Entry_9b66e0* pSentinel;
    std::uint64_t unk18;
    Entry_9b66e0* pTable;
};
