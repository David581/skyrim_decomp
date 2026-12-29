// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names and layout; community declarations; the pinned image listing).
// Code origin: original; the layout follows the community declaration and the CrashLogger layout, the order of the members and the values the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BShkbAnimationGraph, BSIRagdollDriver: EXE_RTTI
// BSIntrusiveRefCounted, BSTEventSource, BSTransformDeltaEvent, BSAnimationGraphEvent, BSTSmallArrayHeapAllocator, hkbCharacter, BSSpinLock, characterInstance, boneNodes, fadeControllers, unk190, unk1A8, unk1C0, unk1F8, unk242, unk244, unk246, unk247, unk248, interpolationTimeOffsets, projectName, projectDBData, behaviorGraph, holder, rootNode, generatorOutputs, interpolationAmounts, physicsWorld, numAnimBones, doFootIK: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24)
// InlineBytes, capacityAndLocal, unk04, unk00, unk60, unk245, a_holder, a_unk247: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_73c7e0.h"

class Actor;
class BSFadeNode;
class BShkFloatController;
class bhkWorld;
class hkbBehaviorGraph;
class hkbGeneratorOutput;
struct BSAnimationGraphEvent;
struct BSTransformDeltaEvent;

// Counts the owners of an object.
class BSIntrusiveRefCounted
{
public:
    std::uint32_t _refCount{ 0 };  // 00
};

// A lock that its owning thread can take more than once; free at first.
class BSSpinLock
{
public:
    std::uint32_t _owningThread{ 0 };  // 00
    std::uint32_t _lockCount{ 0 };     // 04
};
static_assert(sizeof(BSSpinLock) == 0x08, "BSSpinLock size");

// The storage of a small array: inline items, or a heap block once they no longer fit.
template <std::size_t InlineBytes>
class BSTSmallArrayHeapAllocator
{
public:
    // Starts with the inline items; the highest bit tells so.
    BSTSmallArrayHeapAllocator() : capacityAndLocal(0x80000000) {}

    std::uint32_t capacityAndLocal;  // 00
    std::uint32_t unk04;             // 04
    union
    {
        void*        heap;
        std::uint8_t local[InlineBytes];
    };  // 08
};

template <class Event>
class BSTEventSink;

// Tells its sinks about events.
template <class Event>
class BSTEventSource
{
public:
    BSTEventSource() {}
    ~BSTEventSource();

    BSTArray<BSTEventSink<Event>*> sinks;                 // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;      // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;    // 30
    BSSpinLock                     lock;                  // 48
    bool                           notifying{ false };    // 50
};
static_assert(sizeof(BSTEventSource<BSAnimationGraphEvent>) == 0x58, "BSTEventSource size");

class BSIRagdollDriver
{
public:
    BSIRagdollDriver() {}
    virtual ~BSIRagdollDriver();  // 00, callee at 0xbc9a80
};

class hkbCharacter
{
public:
    hkbCharacter();   // callee at 0xad72f0
    ~hkbCharacter();  // callee at 0xad7500

    std::uint64_t     unk00;  // 00
    std::uint64_t     unk08;  // 08
    std::uint64_t     unk10;  // 10
    std::uint64_t     unk18;  // 18
    std::uint64_t     unk20;  // 20
    std::uint64_t     unk28;  // 28
    std::uint64_t     unk30;  // 30
    std::uint64_t     unk38;  // 38
    std::uint64_t     unk40;  // 40
    std::uint64_t     unk48;  // 48
    std::uint64_t     unk50;  // 50
    hkbBehaviorGraph* behaviorGraph;  // 58
    std::uint64_t     unk60;  // 60
    std::uint64_t     unk68;  // 68
    std::uint64_t     unk70;  // 70
    std::uint64_t     unk78;  // 78
    std::uint64_t     unk80;  // 80
    std::uint64_t     unk88;  // 88
    std::uint64_t     unk90;  // 90
    std::uint64_t     unk98;  // 98
};
static_assert(sizeof(hkbCharacter) == 0xA0, "hkbCharacter size");

// The behavior graph of one actor, with the character it moves.
class BShkbAnimationGraph :
    public BSIRagdollDriver,                       // 000
    public BSIntrusiveRefCounted,                  // 008
    public BSTEventSource<BSTransformDeltaEvent>,  // 010
    public BSTEventSource<BSAnimationGraphEvent>   // 068
{
public:
    struct BoneNodeEntry;

    BShkbAnimationGraph(Actor* a_holder, bool a_unk247);  // compared: 0xbc9aa0
    ~BShkbAnimationGraph() override;                       // 00

    hkbCharacter                                              characterInstance;            // 0C0
    BSTArray<BoneNodeEntry>                                   boneNodes;                    // 160
    BSTArray<BShkFloatController*>                            fadeControllers;              // 178
    BSTArray<void*>                                           unk190;                       // 190
    BSTArray<void*, BSTSmallArrayHeapAllocator<0x08>>         unk1A8;                       // 1A8
    BSTArray<std::uint8_t, BSTSmallArrayHeapAllocator<0x18>>  unk1C0;                       // 1C0
    float                                                     interpolationTimeOffsets[2];  // 1E8
    const char*                                               projectName;                  // 1F0
    void*                                                     unk1F8;                       // 1F8
    void*                                                     projectDBData;                // 200
    hkbBehaviorGraph*                                         behaviorGraph;                // 208
    Actor*                                                    holder;                       // 210
    BSFadeNode*                                               rootNode;                     // 218
    hkbGeneratorOutput*                                       generatorOutputs[2];          // 220
    float                                                     interpolationAmounts[2];      // 230
    bhkWorld*                                                 physicsWorld;                 // 238
    std::uint16_t                                             numAnimBones;                 // 240
    std::uint16_t                                             unk242;                       // 242
    bool                                                      unk244;                       // 244
    bool                                                      unk245;                       // 245
    bool                                                      unk246;                       // 246
    bool                                                      unk247;                       // 247
    bool                                                      unk248;                       // 248
    bool                                                      doFootIK;                     // 249
};
static_assert(sizeof(BShkbAnimationGraph) == 0x250, "BShkbAnimationGraph size");
