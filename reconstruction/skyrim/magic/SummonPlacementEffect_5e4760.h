// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SummonPlacementEffect, ReferenceEffect, BSTempEffect, SimpleAnimationGraphManagerHolder, IAnimationGraphManagerHolder, BSTEventSink: STANDIN EXE_RTTI; partial views, the slots after the ones used and the bases of BSTempEffect are left out
// SummonPlacementEffect::location, SummonPlacementEffect::cloneTask, BSAnimationGraphEvent, BGSArtObject, BGSArtObjectCloneTask, TESObjectCELL, lifetime, cell, age, initialized, effectID, ReferenceEffect::controller, target, aimAtTarget, finished, ownController, ReferenceEffectController, animationGraphManager, loadingTask, SimpleAnimationGraphManagerLoadingTask, BSAnimationGraphManager, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTask: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the counted start
// SummonPlacementEffect::artObject, SummonPlacementEffect::artObject3D, SummonPlacementEffect::loadedDataSubBuffer, SummonPlacementEffect::animationComplete: CRASHLOGGER_PDB(59818@2026.10.24)
// SummonPlacementEffect::~SummonPlacementEffect, IOManager::CancelTask, IsTaskPoolRequired, TaskQueueInterface, TaskQueueInterface::QueueNodeDetach: CRASHLOGGER_PDB(59818@2026.10.24)
// IOManager: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// IAnimationGraphManagerHolder::Function553eb0, g_taskQueue3242650, g_ioManager331f570, a_object, a_task, a_unk2, unk08, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer_739a40.h"
#include "gamebryo/nimain/NiAVObject_8fcd50.h"
#include "gamebryo/nimain/NiPointer_f54030.h"

class BGSArtObject;
class BSAnimationGraphManager;
class ReferenceEffectController;
class SimpleAnimationGraphManagerLoadingTask;
class TESObjectCELL;
struct BSAnimationGraphEvent;

// Work for another thread, shared by counting.
class BSTask
{
public:
    virtual ~BSTask();  // 00

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

// Makes the copy of the art object that the effect shows.
class BGSArtObjectCloneTask : public BSTask
{
};

class IOManager
{
public:
    void CancelTask(BSTask* a_task, std::uint32_t a_unk2);  // callee at 0xfc2f60; the library records only the first parameter
};

extern IOManager* g_ioManager331f570;  // data at 0x331f570

class TaskQueueInterface
{
public:
    void QueueNodeDetach(NiAVObject* a_object);  // callee at 0x667ad0
};

extern TaskQueueInterface* g_taskQueue3242650;  // rva: 0x3242650

// guess: true when scene changes have to be left to the task queue.
bool IsTaskPoolRequired();  // callee at 0x6e49e0

class BSTempEffect
{
public:
    virtual ~BSTempEffect();  // 00

    std::uint32_t  _refCount;    // 08
    std::uint32_t  unk0C;        // 0C
    float          lifetime;     // 10
    TESObjectCELL* cell;         // 18
    float          age;          // 20
    bool           initialized;  // 24
    std::uint32_t  effectID;     // 28
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

class ReferenceEffect : public BSTempEffect
{
public:
    ~ReferenceEffect() override;  // callee at 0x5db120

    ReferenceEffectController* controller;     // 30
    std::uint32_t              target;         // 38; a handle in the community header, like the next one
    std::uint32_t              aimAtTarget;    // 3C
    bool                       finished;       // 40
    bool                       ownController;  // 41
};
static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect size");

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00

    void Function553eb0();  // callee at 0x553eb0
};

class SimpleAnimationGraphManagerHolder : public IAnimationGraphManagerHolder
{
public:
    ~SimpleAnimationGraphManagerHolder() override;  // callee at 0x556240

    BSAnimationGraphManager*                animationGraphManager;  // 08
    SimpleAnimationGraphManagerLoadingTask* loadingTask;            // 10
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");

template <class Event>
class BSTEventSink
{
public:
    // Has nothing of its own to release.
    virtual ~BSTEventSink() {}  // 00
};

class SummonPlacementEffect : public ReferenceEffect, public SimpleAnimationGraphManagerHolder, public BSTEventSink<BSAnimationGraphEvent>
{
public:
    ~SummonPlacementEffect() override;  // compared: 0x5e4760

    BGSArtObject*                          artObject;            // 68
    NiPoint3                               location;             // 70
    NiPointer<NiAVObject>                  artObject3D;          // 80
    void*                                  loadedDataSubBuffer;  // 88
    BSTSmartPointer<BGSArtObjectCloneTask> cloneTask;            // 90
    bool                                   animationComplete;    // 98
};
static_assert(offsetof(SummonPlacementEffect, artObject3D) == 0x80, "SummonPlacementEffect::artObject3D offset");
static_assert(offsetof(SummonPlacementEffect, cloneTask) == 0x90, "SummonPlacementEffect::cloneTask offset");
static_assert(sizeof(SummonPlacementEffect) == 0xA0, "SummonPlacementEffect size");
