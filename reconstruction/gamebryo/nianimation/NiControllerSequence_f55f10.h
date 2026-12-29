// Source exposure: mixed (community headers; sibling decompilation code; the pinned image listing; bscore/BSFixedString.h and gamebryo/nimain/NiPointer_f55f10.h, labelled there).
// Code origin: adapted in part from the sibling bodies cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_6_f4.cpp:91 NiControllerSequence::remove (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicontrollersequence.cpp:859 NiControllerSequence::AssignInterpolatorRef (CC0-1.0)
// Adapted bodies: NiControllerSequence::TakeInterpolator, NiControllerSequence::InterpArrayItem::ClearValues
// NiInterpolator, NiInterpController, NiBlendInterpolator, NiControllerSequence, InterpArrayItem, interpolator, interpCtlr, blendInterp, blendIdx, IDTag, avObjectName, propertyType, ctlrType, ctlrID, interpolatorID, interpArray, idTagArray, arraySize, arrayGrowBy, name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, Copy: from bscore/BSFixedString.h, labelled there
// NiPointer, NiRefObject: from gamebryo/nimain/NiPointer_f55f10.h, labelled there
// a_index, ClearValues, kInvalidIndex, TakeInterpolator, a_removed: GUESS(low)
// RemoveInterpolator, priority: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// CycleType, kLoop, kReverse, kClamp, seqWeight, textKeys, cycleType, frequency, beginKeyTime, endKeyTime, CreatePoseInterpolator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddInterpolator, PopulatePoseSequence, SetCycleType, GetInterpolatorIndexByIDTag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Slot02 to Slot36, unk34, a_interpolator, a_idTag, a_priority, a_poseSequence, a_arraySize, a_sequenceToSynchronize, a_removeInterpolators, a_cycleType, a_frequency, a_time, g_emptyString331d820, GetFrequency, GetBeginKeyTime, GetEndKeyTime, SetFrequency, SetBeginKeyTime, SetEndKeyTime: GUESS(low)
#pragma once

#include "../../bscore/BSFixedString.h"
#include "../nimain/NiPointer_f55f10.h"

#include <cstddef>
#include <cstdint>

// Values over time; only the reference count matters here.
class NiInterpolator : public NiRefObject
{
};

extern const BSFixedString g_emptyString331d820;  // data at 0x331d820

class NiBlendInterpolator;
class NiInterpController;

// One animation: a list of interpolators with the controllers they feed.
class NiControllerSequence : public NiRefObject
{
public:
    // What happens when the time runs past the last key.
    enum class CycleType : std::uint32_t
    {
        kLoop = 0,
        kReverse = 1,
        kClamp = 2
    };

    // One slot of the sequence.
    struct InterpArrayItem
    {
        // Empties the slot.
        void ClearValues()
        {
            interpolator = nullptr;
            interpCtlr = nullptr;
            blendInterp = nullptr;
            blendIdx = kInvalidIndex;
            priority = 0xFF;
        }

        static const std::uint8_t kInvalidIndex;  // 1a52960

        NiPointer<NiInterpolator>     interpolator;  // 00
        NiPointer<NiInterpController> interpCtlr;    // 08
        NiBlendInterpolator*          blendInterp;   // 10
        std::uint8_t                  blendIdx;      // 18
        std::uint8_t                  priority;      // 19
    };
    static_assert(sizeof(InterpArrayItem) == 0x20, "NiControllerSequence::InterpArrayItem size");

    // The names that find the object and the controller of a slot.
    struct IDTag
    {
        // Names that find nothing.
        // NOTE: original clears the names by a call and then sets each to the empty string again.
        IDTag()
        {
            ClearValues();
            avObjectName.Copy(g_emptyString331d820);
            propertyType.Copy(g_emptyString331d820);
            ctlrType.Copy(g_emptyString331d820);
            ctlrID.Copy(g_emptyString331d820);
            interpolatorID.Copy(g_emptyString331d820);
        }
        ~IDTag() {}

        void ClearValues();  // callee at 0xf5b5c0

        BSFixedString avObjectName;    // 00
        BSFixedString propertyType;    // 08
        BSFixedString ctlrType;        // 10
        BSFixedString ctlrID;          // 18
        BSFixedString interpolatorID;  // 20
    };
    static_assert(sizeof(IDTag) == 0x28, "NiControllerSequence::IDTag size");

    // Empties a slot and hands out the interpolator it held.
    // 0xf56030 NiControllerSequence::TakeInterpolator
    void TakeInterpolator(std::uint32_t a_index, NiPointer<NiInterpolator>& a_removed)
    {
        const NiPointer<NiInterpolator> interpolator = interpArray[a_index].interpolator;
        interpArray[a_index].ClearValues();
        idTagArray[a_index].ClearValues();
        a_removed = interpolator;
    }

    // Empties a slot.
    void RemoveInterpolator(std::uint32_t a_index);  // compared: 0xf55f10

    std::uint32_t AddInterpolator(NiInterpolator* a_interpolator, const IDTag& a_idTag, std::uint8_t a_priority);  // callee at 0xf572c0
    void PopulatePoseSequence(NiControllerSequence* a_poseSequence, std::uint32_t a_arraySize, NiControllerSequence* a_sequenceToSynchronize,
                              bool a_removeInterpolators);  // compared: 0xf58510

    // Takes over how the time runs; the third kind, 1, is left out.
    void SetCycleType(CycleType a_cycleType)
    {
        if (a_cycleType == CycleType::kLoop || a_cycleType == CycleType::kClamp) {
            cycleType = a_cycleType;
        }
    }

    float GetFrequency() const { return frequency; }
    float GetBeginKeyTime() const { return beginKeyTime; }
    float GetEndKeyTime() const { return endKeyTime; }
    void  SetFrequency(float a_frequency) { frequency = a_frequency; }
    void  SetBeginKeyTime(float a_time) { beginKeyTime = a_time; }
    void  SetEndKeyTime(float a_time) { endKeyTime = a_time; }

    BSFixedString    name;          // 10
    std::uint32_t    arraySize;     // 18
    std::uint32_t    arrayGrowBy;   // 1C
    InterpArrayItem* interpArray;   // 20
    IDTag*           idTagArray;    // 28
    float            seqWeight;     // 30
    std::uint32_t    unk34;         // 34
    void*            textKeys;      // 38
    CycleType        cycleType;     // 40
    float            frequency;     // 44
    float            beginKeyTime;  // 48
    float            endKeyTime;    // 4C
};
static_assert(offsetof(NiControllerSequence, cycleType) == 0x40, "NiControllerSequence::cycleType offset");

// Applies interpolated values to an object.
class NiInterpController : public NiRefObject
{
public:
    // virtual slots the compared code does not use
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual std::uint16_t GetInterpolatorIndexByIDTag(const NiControllerSequence::IDTag& a_idTag) const;  // 32
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual NiInterpolator* CreatePoseInterpolator(std::uint16_t a_index);  // 37
};
static_assert(offsetof(NiControllerSequence, interpArray) == 0x20, "NiControllerSequence::interpArray offset");
static_assert(offsetof(NiControllerSequence, idTagArray) == 0x28, "NiControllerSequence::idTagArray offset");
