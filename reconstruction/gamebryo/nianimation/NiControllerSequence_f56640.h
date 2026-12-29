// Source exposure: mixed (community declarations; sibling sources; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited f4_decomp body; offsets and sizes come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_3_f4.cpp:751
// 0xf56640 NiControllerSequence::SetArraySize
// Adapted bodies: NiControllerSequence::SetArraySize from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_3_f4.cpp:751 (CC0-1.0)
// NiInterpolator, NiInterpController, NiControllerSequence: EXE_RTTI STANDIN
// SetArraySize, uiNewArraySize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// InterpArrayItem, IDTag, NiBlendInterpolator, name, arraySize, arrayGrowBy, interpArray, idTagArray, interpolator, interpCtlr, blendInterp, blendIdx, avObjectName, propertyType, ctlrType, ctlrID, interpolatorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// priority, aSize, items, tags: GUESS(low); the community class calls priority pad19
// NiObject: from gamebryo/nimain/NiAVObject_8fcd50.h; NiPointer: from gamebryo/nimain/NiPointer_f54030.h; BSFixedString: from bscore/BSFixedString.h; MemoryManager: from bscore/MemoryManager.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiAVObject_8fcd50.h"

class NiBlendInterpolator;

// Arrays come from the engine's allocator. This is the global operator, as in NiControllerSequence_f54030.h.
inline void* operator new[](std::size_t aSize)
{
    return MemoryManager::Instance().Allocate(aSize, 0, false);
}

class NiInterpolator : public NiObject
{
};

// Partial view: NiTimeController, which stands between this class and NiObject, is left out.
class NiInterpController : public NiObject
{
};

// Partial view of a sequence of animated properties: the members up to the two arrays.
class NiControllerSequence : public NiObject
{
public:
    struct InterpArrayItem
    {
        InterpArrayItem();   // callee at 0xf5af80
        // Releases the two pointers; the image also has it at 0xf5b120.
        ~InterpArrayItem() = default;

        NiPointer<NiInterpolator>     interpolator;  // 00
        NiPointer<NiInterpController> interpCtlr;    // 08
        NiBlendInterpolator*          blendInterp;   // 10
        std::uint8_t                  blendIdx;      // 18
        std::uint8_t                  priority;      // 19
    };
    static_assert(sizeof(InterpArrayItem) == 0x20, "InterpArrayItem size");

    struct IDTag
    {
        IDTag();   // callee at 0xf5b430
        // Releases the five strings; the image also has it at 0xf5b0e0.
        ~IDTag() = default;

        BSFixedString avObjectName;    // 00
        BSFixedString propertyType;    // 08
        BSFixedString ctlrType;        // 10
        BSFixedString ctlrID;          // 18
        BSFixedString interpolatorID;  // 20
    };
    static_assert(sizeof(IDTag) == 0x28, "IDTag size");

    // Moves the sequence to arrays of another length, keeping the entries that fit.
    void SetArraySize(std::uint32_t uiNewArraySize);  // compared: 0xf56640

    BSFixedString    name;         // 10
    std::uint32_t    arraySize;    // 18
    std::uint32_t    arrayGrowBy;  // 1C
    InterpArrayItem* interpArray;  // 20
    IDTag*           idTagArray;   // 28
};
static_assert(offsetof(NiControllerSequence, arraySize) == 0x18, "NiControllerSequence::arraySize offset");
static_assert(offsetof(NiControllerSequence, idTagArray) == 0x28, "NiControllerSequence::idTagArray offset");
