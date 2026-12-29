// Source exposure: mixed (community declarations through the included NiObject header; CrashLogger PDB names; the pinned image listing; the public New Vegas sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; the skeleton follows the cited New Vegas sibling body, with the call order taken from the pinned listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/NiObject.h for NiObject.
// NiControllerSequence, NiControllerSequence::~NiControllerSequence, NiControllerSequence::GetRTTI, NiControllerSequence::CreateClone, NiControllerSequence::LoadBinary, NiControllerSequence::LinkObject, NiControllerSequence::RegisterStreamables, NiControllerSequence::SaveBinary, NiControllerSequence::IsEqual, NiControllerSequence::ProcessClone, NiControllerSequence::PostLinkObject, AnimState, kInactive, kAnimating, kEaseIn, kEaseOut, kTransSource, kTransDest, kMorphSource, InterpArrayItem, interpolator, interpCtlr, blendInterp, blendIdx, arraySize, interpArray, lastTime, weightedLastTime, owner, state, offset, startTime, endTime, destFrame, partnerSequence: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerSequence::Deactivate: CRASHLOGGER_PDB(59818@2026.10.24)
// StopTransSourceSequence, SetState, RemoveInterpInfo: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiInterpolator, NiBlendInterpolator: EXE_RTTI
// AddInterpInfo, kNoTime: GUESS(low); local names for the blend virtual and the no-time sentinel
// frequency, beginKeyTime, endKeyTime, arrayGrowBy, unk10, unk19, unk28, unk58, unk7C, unk88: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/NiObject.h"

class NiControllerSequence;

// Partial view: only the member called here is needed. The owner itself is not read by this unit.
class NiControllerManager
{
public:
    bool StopTransSourceSequence(float a_easeOutTime);  // callee at 0xf52940
};

// Partial view: an interpolator amplifies the base class with its own virtual slots; the ones between the base
// and the blend slots keep their places.
class NiInterpolator : public NiObject
{
public:
    virtual void unk25();
    virtual void unk26();
    virtual void unk27();
    virtual void unk28();
    virtual void unk29();
    virtual void unk2A();
    virtual void unk2B();
    virtual void unk2C();
    virtual void unk2D();
    virtual void unk2E();
    virtual void unk2F();
    virtual void unk30();
    virtual void unk31();
    virtual void unk32();
    virtual void unk33();
    virtual void unk34();
    virtual void unk35();
    virtual void unk36();
    virtual void unk37();
    virtual void unk38();
};

// Partial view: only the slot that detaches one source from a blend is called.
class NiBlendInterpolator : public NiInterpolator
{
public:
    virtual std::uint8_t AddInterpInfo(NiInterpolator* a_interpolator, float a_weight, std::int8_t a_priority, float a_easeSpinner);  // 39
    virtual void RemoveInterpInfo(std::uint8_t a_index);  // 3A
};

class NiControllerSequence : public NiObject
{
public:
    enum class AnimState : std::uint32_t
    {
        kInactive = 0,
        kAnimating = 1,
        kEaseIn = 2,
        kEaseOut = 3,
        kTransSource = 4,
        kTransDest = 5,
        kMorphSource = 6
    };

    struct InterpArrayItem
    {
        NiObject*            interpolator;  // 00
        NiObject*            interpCtlr;    // 08
        NiBlendInterpolator* blendInterp;   // 10
        std::uint8_t         blendIdx;      // 18
        std::uint8_t         unk19[7];      // 19
    };
    static_assert(sizeof(InterpArrayItem) == 0x20, "InterpArrayItem size");

    virtual ~NiControllerSequence();  // 00
    const NiRTTI* GetRTTI() const override;  // 02
    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void LoadBinary(NiStream& a_stream) override;  // 18
    void LinkObject(NiStream& a_stream) override;  // 19
    bool RegisterStreamables(NiStream& a_stream) override;  // 1A
    void SaveBinary(NiStream& a_stream) override;  // 1B
    bool IsEqual(NiObject* a_object) override;  // 1C
    void ProcessClone(NiCloningProcess& a_cloning) override;  // 1D
    void PostLinkObject(NiStream& a_stream) override;  // 1E
    virtual bool Deactivate(float a_easeOutTime, bool a_transition);  // compared: 0xf57ed0  // slot 25
    void SetState(AnimState a_state);  // callee at 0xf5b6e0

    std::uint64_t         unk10;              // 10 name (unused here)
    std::uint32_t         arraySize;          // 18
    std::uint32_t         arrayGrowBy;        // 1C
    InterpArrayItem*      interpArray;        // 20
    std::uint8_t          unk28[0x10];        // 28 idTagArray, seqWeight, unk34, textKeys
    std::uint8_t          unk38[0xC];         // 38 textKeys tail, cycleType
    float                 frequency;          // 44
    float                 beginKeyTime;       // 48
    float                 endKeyTime;         // 4C
    float                 lastTime;           // 50
    float                 weightedLastTime;   // 54
    std::uint8_t          unk58[0x8];         // 58 lastScaledTime, unk5C
    NiControllerManager*  owner;              // 60
    AnimState             state;              // 68
    float                 offset;             // 6C
    float                 startTime;          // 70
    float                 endTime;            // 74
    float                 destFrame;          // 78
    std::uint32_t         unk7C;              // 7C
    NiControllerSequence* partnerSequence;    // 80
    std::uint8_t          unk88[0x30];        // 88 accumRootName and the remaining fields
};
static_assert(offsetof(NiControllerSequence, arraySize) == 0x18, "NiControllerSequence::arraySize offset");
static_assert(offsetof(NiControllerSequence, interpArray) == 0x20, "NiControllerSequence::interpArray offset");
static_assert(offsetof(NiControllerSequence, frequency) == 0x44, "NiControllerSequence::frequency offset");
static_assert(offsetof(NiControllerSequence, lastTime) == 0x50, "NiControllerSequence::lastTime offset");
static_assert(offsetof(NiControllerSequence, weightedLastTime) == 0x54, "NiControllerSequence::weightedLastTime offset");
static_assert(offsetof(NiControllerSequence, owner) == 0x60, "NiControllerSequence::owner offset");
static_assert(offsetof(NiControllerSequence, state) == 0x68, "NiControllerSequence::state offset");
static_assert(offsetof(NiControllerSequence, offset) == 0x6C, "NiControllerSequence::offset offset");
static_assert(offsetof(NiControllerSequence, startTime) == 0x70, "NiControllerSequence::startTime offset");
static_assert(offsetof(NiControllerSequence, endTime) == 0x74, "NiControllerSequence::endTime offset");
static_assert(offsetof(NiControllerSequence, destFrame) == 0x78, "NiControllerSequence::destFrame offset");
static_assert(offsetof(NiControllerSequence, partnerSequence) == 0x80, "NiControllerSequence::partnerSequence offset");
static_assert(sizeof(NiControllerSequence) == 0xB8, "NiControllerSequence size");
