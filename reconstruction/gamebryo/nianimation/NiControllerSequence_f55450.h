// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_2_f5.cpp:87
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140343840.cpp:48 (similar body: NiPointer::~NiPointer)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiControllerSequence, InterpArrayItem, IDTag, AnimState, kInactive, kTransDest, BSFixedString, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBlendInterpolator: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view with the members used here
// NiControllerManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view with the members used here
// name, arraySize, arrayGrowBy, interpArray, idTagArray, seqWeight, textKeys, cycleType, frequency, beginKeyTime, endKeyTime, lastTime, weightedLastTime, lastScaledTime, owner, state, offset, startTime, endTime, destFrame, partnerSequence, accumRootName, accumRoot, deprecatedStringPalette, curAnimNIdx, animNotes, numNotes, removableObjects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// interpolator, interpCtlr, blendInterp, blendIdx, avObjectName, propertyType, ctlrType, ctlrID, interpolatorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DetachInterpolators, RemoveInterpolator, Unk_39, Functionf5b6e0, Functionf52940, priority, DecRefCount: GUESS(low)
// NiControllerSequence::~NiControllerSequence: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "gamebryo/nianimation/NiInterpolator.h"

class NiAVObject;

class BSFixedString
{
public:
    BSFixedString();
    ~BSFixedString();

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}
    ~NiPointer()
    {
        if (_ptr) {
            DecRefCount(_ptr);
        }
    }

    static void DecRefCount(T* a_object)
    {
        // volatile: atomic reference-count decrement shared across threads
        const std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(reinterpret_cast<volatile long*>(&a_object->_refCount)));
        if (count == 0) {
            a_object->DeleteThis();
        }
    }

    T* _ptr;  // 00
};

class NiControllerManager
{
public:
    // The function at 0xf52940: ends the running transition of the manager in the given time.
    bool Functionf52940(float a_easeOutTime);
};

class NiBlendInterpolator : public NiInterpolator
{
public:
    virtual void Unk_39();                                     // 39
    virtual void RemoveInterpolator(std::uint8_t a_blendIdx);  // 3A
};

class NiControllerSequence : public NiObject
{
public:
    enum AnimState : std::uint32_t
    {
        kInactive = 0,
        kTransDest = 5
    };

    struct InterpArrayItem
    {
        ~InterpArrayItem();

        NiPointer<NiInterpolator> interpolator;  // 00
        NiPointer<NiObject>       interpCtlr;    // 08
        NiBlendInterpolator*      blendInterp;   // 10
        std::uint8_t              blendIdx;      // 18
        std::uint8_t              priority;      // 19
    };
    static_assert(sizeof(InterpArrayItem) == 0x20, "InterpArrayItem size");

    struct IDTag
    {
        ~IDTag();

        BSFixedString avObjectName;    // 00
        BSFixedString propertyType;    // 08
        BSFixedString ctlrType;        // 10
        BSFixedString ctlrID;          // 18
        BSFixedString interpolatorID;  // 20
    };
    static_assert(sizeof(IDTag) == 0x28, "IDTag size");

    NiControllerSequence();
    ~NiControllerSequence() override;  // 00; compared: 0xf55450

    // The function at 0xf5b6e0, called with false when the sequence ends.
    void Functionf5b6e0(bool a_enable);

    // Takes the interpolators of this sequence out of the blend interpolators.
    void DetachInterpolators()
    {
        for (std::uint32_t i = 0; i < arraySize; ++i) {
            InterpArrayItem& item = interpArray[i];
            if (item.blendInterp) {
                item.blendInterp->RemoveInterpolator(item.blendIdx);
            }
        }
    }

    BSFixedString         name;                     // 10
    std::uint32_t         arraySize;                // 18
    std::uint32_t         arrayGrowBy;              // 1C
    InterpArrayItem*      interpArray;              // 20
    IDTag*                idTagArray;               // 28
    float                 seqWeight;                // 30
    NiPointer<NiObject>   textKeys;                 // 38
    std::uint32_t         cycleType;                // 40
    float                 frequency;                // 44
    float                 beginKeyTime;             // 48
    float                 endKeyTime;               // 4C
    float                 lastTime;                 // 50
    float                 weightedLastTime;         // 54
    float                 lastScaledTime;           // 58
    NiControllerManager*  owner;                    // 60
    std::uint32_t         state;                    // 68
    float                 offset;                   // 6C
    float                 startTime;                // 70
    float                 endTime;                  // 74
    float                 destFrame;                // 78
    NiControllerSequence* partnerSequence;          // 80
    BSFixedString         accumRootName;            // 88
    NiAVObject*           accumRoot;                // 90
    NiPointer<NiObject>   deprecatedStringPalette;  // 98
    std::int16_t          curAnimNIdx;              // A0
    NiPointer<NiObject>*  animNotes;                // A8
    std::uint16_t         numNotes;                 // B0
    bool                  removableObjects;         // B2
};
static_assert(offsetof(NiControllerSequence, state) == 0x68, "state offset");
static_assert(offsetof(NiControllerSequence, numNotes) == 0xB0, "numNotes offset");
static_assert(sizeof(NiControllerSequence) == 0xB8, "NiControllerSequence size");
