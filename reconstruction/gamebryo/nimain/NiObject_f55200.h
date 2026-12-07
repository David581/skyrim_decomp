// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiControllerSequence, NiObject, NiRefObject: EXE_RTTI
// NiObject::NiObject, BSFixedString::Copy, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, NiPointer, MemoryManager, InterpArrayItem, IDTag, NiInterpolator, NiInterpController, NiBlendInterpolator, NiTextKeyExtraData, NiControllerManager, NiAVObject, NiStringPalette, BSAnimNote: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer::NiPointer, NiPointer::~NiPointer, BSFixedString::BSFixedString, BSFixedString::~BSFixedString, _ptr, _data, _refCount, interpolator, interpCtlr, blendInterp, blendIdx, avObjectName, propertyType, ctlrType, ctlrID, interpolatorID, name, arraySize, arrayGrowBy, interpArray, idTagArray, seqWeight, textKeys, cycleType, frequency, beginKeyTime, endKeyTime, lastTime, weightedLastTime, lastScaledTime, owner, state, offset, startTime, endTime, destFrame, partnerSequence, accumRootName, accumRoot, deprecatedStringPalette, curAnimNIdx, unkA2, unkA4, animNotes, numNotes, removableObjects, unkB3, unkB4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SequenceHeapObject, g_memoryManager, g_memoryManagerState, kFloatLowest, kFloatHighest, kNoAnimNote, unk0C, unk19, unk1A, unk1C, unk34, unk5C, unk7C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryManager
{
public:
    void  EnsureInit(std::int32_t* state);
    void* Allocate(std::size_t size, std::uint32_t alignment, bool alignmentRequired);
};

extern MemoryManager g_memoryManager;
extern std::int32_t  g_memoryManagerState;

// Arrays owned by a sequence come from the game's heap.
struct SequenceHeapObject
{
    static void* operator new[](std::size_t size) throw()
    {
        if (g_memoryManagerState != 2) {
            g_memoryManager.EnsureInit(&g_memoryManagerState);
        }
        return g_memoryManager.Allocate(size, 0, false);
    }
};

class BSFixedString
{
public:
    BSFixedString() :
        _data(nullptr)
    {
    }
    ~BSFixedString();

    void Copy(const BSFixedString& other);

    const char* _data;
};

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // volatile: declared volatile in the labelled community declaration of NiRefObject::_refCount
    volatile long _refCount;
    std::uint32_t unk0C;
};

class NiObject : public NiRefObject
{
public:
    NiObject();
};

template <class T>
class NiPointer
{
public:
    NiPointer() :
        _ptr(nullptr)
    {
    }
    ~NiPointer();

    T* _ptr;
};

class NiInterpolator;
class NiInterpController;
class NiBlendInterpolator;
class NiTextKeyExtraData;
class NiControllerManager;
class NiAVObject;
class NiStringPalette;
class BSAnimNote;

class NiControllerSequence : public NiObject
{
public:
    struct InterpArrayItem : SequenceHeapObject
    {
        NiPointer<NiInterpolator>     interpolator;
        NiPointer<NiInterpController> interpCtlr;
        NiBlendInterpolator*          blendInterp;
        std::uint8_t                  blendIdx;
        std::uint8_t                  unk19;
        std::uint16_t                 unk1A;
        std::uint32_t                 unk1C;
    };
    static_assert(0x20 == sizeof(InterpArrayItem), "one interpolator slot");

    struct IDTag : SequenceHeapObject
    {
        BSFixedString avObjectName;
        BSFixedString propertyType;
        BSFixedString ctlrType;
        BSFixedString ctlrID;
        BSFixedString interpolatorID;
    };
    static_assert(0x28 == sizeof(IDTag), "five names per tag");

    NiControllerSequence(const BSFixedString& sequenceName, std::uint32_t slots, std::uint32_t growBy);
    ~NiControllerSequence() override;

    // 10
    BSFixedString name;
    // 18
    std::uint32_t arraySize;
    std::uint32_t arrayGrowBy;
    // 20
    InterpArrayItem* interpArray;
    IDTag*           idTagArray;
    // 30
    float         seqWeight;
    std::uint32_t unk34;
    // 38
    NiPointer<NiTextKeyExtraData> textKeys;
    // 40
    std::uint32_t cycleType;
    float         frequency;
    float         beginKeyTime;
    float         endKeyTime;
    // 50
    float         lastTime;
    float         weightedLastTime;
    float         lastScaledTime;
    std::uint32_t unk5C;
    // 60
    NiControllerManager* owner;
    // 68
    std::uint32_t state;
    float         offset;
    // 70
    float         startTime;
    float         endTime;
    float         destFrame;
    std::uint32_t unk7C;
    // 80
    NiControllerSequence* partnerSequence;
    BSFixedString         accumRootName;
    // 90
    NiAVObject*                 accumRoot;
    NiPointer<NiStringPalette>  deprecatedStringPalette;
    // A0
    std::int16_t  curAnimNIdx;
    std::uint16_t unkA2;
    std::uint32_t unkA4;
    // A8
    NiPointer<BSAnimNote>* animNotes;
    // B0
    std::uint16_t numNotes;
    bool          removableObjects;
    std::uint8_t  unkB3;
    std::uint32_t unkB4;
};
static_assert(0xB8 == sizeof(NiControllerSequence), "sequence object size");

// Unset key times start at the extreme float values.
constexpr float kFloatHighest = 3.402823466e+38F;
constexpr float kFloatLowest = -3.402823466e+38F;
constexpr std::int16_t kNoAnimNote = -1;
