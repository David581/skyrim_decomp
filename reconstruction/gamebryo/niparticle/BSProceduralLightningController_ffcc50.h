// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing; the public Fallout 4 sibling source (f4_decomp)).
// Code origin: adapted from the Fallout 4 decompilation; layout, offsets and the last members follow the pinned image listing.
// Adapted bodies: BSProceduralLightningController::BSProceduralLightningController, EventSinkArray::EventSinkArray, BSTEventSource::BSTEventSource, GenerationParams::GenerationParams and ProcessParams::ProcessParams from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_5_f4.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_5_f4.cpp:153
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_5_f4.cpp:56
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_5_f4.cpp:77
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_5_f4.cpp:111
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_5_f4.cpp:118
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTimeController, NiInterpController, BSTEventSource, NiPointer, NiInterpolator, BSTArrayBase, BSTArrayHeapAllocator, _ptr, _data, _capacity, _size, sinks, pendingRegisters, pendingUnregisters, lock, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSProceduralLightningController, BSProceduralGeomEvent, Instance: EXE_RTTI
// BSDynamicTriShape, NiShadeProperty, GenerationParams, ProcessParams, spShape, LightningInstance, spShaderProperty, InterpolatorA, GenParams, ProcParams, bPreviousGenerationVal, bPreviousMutationVal, uiSeed, usBranches, pData, uiFlags, fScaleX, fOffset, fScaleY, bAnimate, bMutate, bFade, bVisible: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// EventSinkArray, EventSourceLock, pTask, pTasklet, BSProceduralLightningTask, BSProceduralLightningTasklet, Free, owningThread, lockCount, unk08, unk0C, unk00: GUESS(low)
// NiTimeController::_refCount, NiTimeController::flags, NiTimeController::frequency, NiTimeController::phase, NiTimeController::loKeyTime, NiTimeController::hiKeyTime, NiTimeController::startTime, NiTimeController::lastTime, NiTimeController::weightedLastTime, NiTimeController::scaledTime, NiTimeController::target, NiTimeController::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the first is a member of NiRefObject there
// NiTimeController::unk0C, BSProceduralGeometry::Lightning::Instance::unk00, BSProceduralGeometry::Lightning::Instance::unk08, BSProceduralGeometry::Lightning::Instance::unk10, BSProceduralGeometry::Lightning::Instance::unk18, BSProceduralGeometry::Lightning::Instance::unk20, BSProceduralGeometry::Lightning::Instance::unk28, BSProceduralGeometry::Lightning::Instance::unk2C, BSProceduralGeometry::Lightning::Instance::unk30, BSProceduralGeometry::Lightning::Instance::unk34, BSProceduralGeometry::Lightning::Instance::unk38, BSProceduralGeometry::Lightning::Instance::unk40, BSProceduralGeometry::Lightning::Instance::unk48, BSProceduralGeometry::Lightning::Instance::unk4C, BSProceduralGeometry::Lightning::Instance::unk50, BSProceduralGeometry::Lightning::Instance::unk54: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSDynamicTriShape;
class NiInterpolator;
class NiShadeProperty;
class BSProceduralLightningTask;
struct BSProceduralGeomEvent;

// Holds one counted reference to an engine object.
template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}
    ~NiPointer();

    T* _ptr;  // 00
};
static_assert(sizeof(NiPointer<NiInterpolator>) == 0x08, "NiPointer size");

class NiTimeController
{
public:
    virtual ~NiTimeController();  // 00

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint16_t flags;      // 10
    float frequency;          // 14
    float phase;              // 18
    float loKeyTime;          // 1C
    float hiKeyTime;          // 20
    float startTime;          // 24
    float lastTime;           // 28
    float weightedLastTime;   // 2C
    float scaledTime;         // 30
    void* target;             // 38
    void* next;               // 40
};
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

class NiInterpController : public NiTimeController
{
public:
    NiInterpController();  // callee at 0xf5fa00
    ~NiInterpController() override;
};

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30
    void Free();               // callee at 0xce0ed0

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t _size;  // 00
};

// The receivers of an event.
class EventSinkArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    EventSinkArray() {}
    ~EventSinkArray();
};
static_assert(sizeof(EventSinkArray) == 0x18, "EventSinkArray size");

struct EventSourceLock
{
    EventSourceLock() : owningThread(0), lockCount(0) {}

    std::uint32_t owningThread;  // 00
    std::uint32_t lockCount;     // 04
};
static_assert(sizeof(EventSourceLock) == 0x08, "EventSourceLock size");

template <class Event>
class BSTEventSource
{
public:
    BSTEventSource() : notifying(false) {}
    ~BSTEventSource();

    EventSinkArray  sinks;               // 00
    EventSinkArray  pendingRegisters;    // 18
    EventSinkArray  pendingUnregisters;  // 30
    EventSourceLock lock;                // 48
    bool            notifying;           // 50
};
static_assert(sizeof(BSTEventSource<BSProceduralGeomEvent>) == 0x58, "BSTEventSource size");

namespace BSProceduralGeometry
{
namespace Lightning
{
// One lightning bolt with its branches.
class Instance
{
public:
    Instance();  // callee at 0xffe000
    ~Instance();

    void* unk00;          // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
    float unk2C;          // 2C
    float unk30;          // 30
    float unk34;          // 34
    std::uint32_t unk38;  // 38
    void* unk40;          // 40
    std::uint32_t unk48;  // 48
    std::uint32_t unk4C;  // 4C
    std::uint32_t unk50;  // 50
    std::uint32_t unk54;  // 54
};
static_assert(sizeof(Instance) == 0x58, "Instance size");

struct GenerationParams
{
    GenerationParams() : uiSeed(0), usBranches(0) {}

    std::uint32_t uiSeed;      // 00
    std::uint16_t usBranches;  // 04
};
static_assert(sizeof(GenerationParams) == 0x08, "GenerationParams size");

struct ProcessParams
{
    ProcessParams() :
        pData(nullptr), uiFlags(0), fScaleX(1.0f), fOffset(0.0f), fScaleY(1.0f), bAnimate(false), bMutate(false),
        bFade(false), bVisible(true)
    {}

    void*         pData;     // 00
    std::uint32_t uiFlags;   // 08
    float         fScaleX;   // 0C
    float         fOffset;   // 10
    float         fScaleY;   // 14
    bool          bAnimate;  // 18
    bool          bMutate;   // 19
    bool          bFade;     // 1A
    bool          bVisible;  // 1B
};
static_assert(sizeof(ProcessParams) == 0x20, "ProcessParams size");
}
}

class BSProceduralLightningTasklet;

// Builds and animates a lightning bolt.
class BSProceduralLightningController : public NiInterpController, public BSTEventSource<BSProceduralGeomEvent>
{
public:
    BSProceduralLightningController();  // compared: 0xffcc50
    ~BSProceduralLightningController() override;

    NiPointer<BSDynamicTriShape>                      spShape;                 // A0
    BSProceduralGeometry::Lightning::Instance         LightningInstance;       // A8
    NiPointer<NiShadeProperty>                        spShaderProperty;        // 100
    NiPointer<NiInterpolator>                         InterpolatorA[9];        // 108
    BSProceduralGeometry::Lightning::GenerationParams GenParams;               // 150
    BSProceduralGeometry::Lightning::ProcessParams    ProcParams;              // 158
    BSProceduralLightningTask*                        pTask;                   // 178
    BSProceduralLightningTasklet*                     pTasklet;                // 180
    bool                                              bPreviousGenerationVal;  // 188
    bool                                              bPreviousMutationVal;    // 189
};
static_assert(offsetof(BSProceduralLightningController, spShape) == 0xA0, "BSProceduralLightningController::spShape offset");
static_assert(offsetof(BSProceduralLightningController, LightningInstance) == 0xA8, "BSProceduralLightningController::LightningInstance offset");
static_assert(offsetof(BSProceduralLightningController, GenParams) == 0x150, "BSProceduralLightningController::GenParams offset");
static_assert(offsetof(BSProceduralLightningController, pTasklet) == 0x180, "BSProceduralLightningController::pTasklet offset");
static_assert(sizeof(BSProceduralLightningController) == 0x190, "BSProceduralLightningController size");
