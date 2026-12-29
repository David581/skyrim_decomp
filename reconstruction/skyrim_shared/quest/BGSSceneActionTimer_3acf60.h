// Source exposure: mixed (momusdigital/f4_decomp; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; types, offsets and callees follow the pinned image listing
// Adapted bodies: BGSSceneActionTimer_3acf60::EndAction, from BGSSceneActionTimer::EndAction (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_d_o2.cpp:355, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_d_o2.cpp:355
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_c_f4.cpp:235 resembles IEventCallback::operator new (operatornew in the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140870000_b_f4.cpp:24 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_a_f2.cpp:245 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SceneActionResultsCallBack: EXE_RTTI
// BGSScene, BGSScene::parentQuest, BGSScene::formID, TESQuest, TESQuest::formID, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SendSceneAction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSSceneActionTimer_3acf60::EndAction, BGSSceneActionTimer_3acf60::IsDone, BGSSceneActionTimer_3acf60::ending, BGSSceneActionTimer_3acf60::started: GUESS(low); EndAction, IsDone, bEnding and bStarted of BGSSceneActionTimer in momusdigital/f4_decomp
// MemoryManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_369a810, g_369ac98: GUESS(low); the heap and its state, named by their addresses
// MemoryManager::SetUpOnce, MemoryManager::GetBlock, TakeBlock, a_state, SceneActionResultsCallBack::SceneActionResultsCallBack, SceneActionResultsCallBack::sceneID, SceneActionResultsCallBack::actionID, IEventCallback, IEventCallback::refCount, IEventCallback::AddRef, IEventCallback::Release, BSTSmartPointer::ptr, SceneActionEvent, SceneActionEvent::callback, SceneActionEvent::sceneID, SceneActionEvent::actionID, SceneActionEvent::questID, SceneActionEvent::actorID, SceneEventSource, SceneEventSource::Send_3ad4e0, ReferenceEvents, ReferenceEvents::ReferenceEvents, ReferenceEvents::~ReferenceEvents, ReferenceEvents::GetSingleton, ReferenceEvents::sceneActions, BGSScene::unk00, TESQuest::unk00, BGSSceneActionTimer_3acf60, BGSSceneActionTimer_3acf60::Slot00, BGSSceneActionTimer_3acf60::Slot01, BGSSceneActionTimer_3acf60::Slot02, BGSSceneActionTimer_3acf60::Slot03, BGSSceneActionTimer_3acf60::Slot04, BGSSceneActionTimer_3acf60::actorID, BGSSceneActionTimer_3acf60::unk0C, BGSSceneActionTimer_3acf60::flags, BGSSceneActionTimer_3acf60::index, BGSSceneActionTimer_3acf60::unk1C, kRunning, kUnfinished, a_sceneID, a_actionID, a_questID, a_actorID, a_callback, a_event, a_scene, event, callback, actor, quest, action, scene, held, singleton: GUESS(low)
// a_ptr: GUESS(low); the constructor from a pointer; CommonLibSSE-NG calls that parameter a_rhs
// a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter name of the BSTSmartPointer constructors there
// a_size, a_alignment, a_aligned: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of MemoryManager::Allocate and MemoryManager::Reallocate there
// BSTEventSource::sinks, BSTEventSource::pendingRegisters, BSTEventSource::pendingUnregisters, BSTEventSource::notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of BSTEventSource and of its arrays
// ArrayStorage::data, ArrayStorage::capacity, ArrayStorage::size: GUESS(low); after _data, _capacity and _size of the array classes in CommonLibSSE-NG
// ReferenceEvents::formProcessed, ReferenceEvents::activate, ReferenceEvents::activeEffect, ReferenceEvents::actorLocation, ReferenceEvents::bookRead, ReferenceEvents::cellAttach, ReferenceEvents::cellFullyLoaded, ReferenceEvents::cellDecals, ReferenceEvents::combat, ReferenceEvents::containerChanged, ReferenceEvents::death, ReferenceEvents::destructionStage, ReferenceEvents::enterBleedout, ReferenceEvents::equip, ReferenceEvents::formDelete, ReferenceEvents::furniture, ReferenceEvents::grabRelease, ReferenceEvents::hit, ReferenceEvents::initScript, ReferenceEvents::loadGame, ReferenceEvents::lockChanged, ReferenceEvents::magicEffectApply, ReferenceEvents::magicWardHit, ReferenceEvents::moveAttach, ReferenceEvents::objectLoaded, ReferenceEvents::translation, ReferenceEvents::openClose, ReferenceEvents::package, ReferenceEvents::perkEntryRun, ReferenceEvents::questInit, ReferenceEvents::questStage, ReferenceEvents::questStageItem, ReferenceEvents::questStartStop, ReferenceEvents::reset, ReferenceEvents::resolveTemplates, ReferenceEvents::scene: GUESS(low); after the event types of the bases of ScriptEventSourceHolder in CommonLibSSE-NG, in their order
// ArrayStorage, EventSource, EventSource::unk48, EventSource::unk4C, EventSource::unk51, EventSource::unk52, EventSource::unk54, ArrayStorage::unk0C, ArrayStorage::unk14: GUESS(low)
// sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of TESForm, here in TESQuest and BGSScene, sourceFiles is a struct of one pointer there
// phases, actors, actorFlags, actorProgressionFlags, actions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); arrays of BGSScene
// TESQuest::unk00, TESQuest::unk1B, TESQuest::unk1C, BGSScene::unk00, BGSScene::unk1B, BGSScene::unk1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// The engine heap.
class MemoryManager
{
public:
    void  SetUpOnce(std::uint32_t* a_state);                                        // callee at 0xcde810
    void* GetBlock(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);  // callee at 0xcde250
};

extern MemoryManager g_369a810;
extern std::uint32_t g_369ac98;

// Takes a block from the engine heap, which is set up on first use.
inline void* TakeBlock(std::size_t a_size)
{
    if (g_369ac98 != 2) {
        g_369a810.SetUpOnce(&g_369ac98);
    }
    return g_369a810.GetBlock(a_size, 0, false);
}

// Told about the end of what it was sent with; shared by those who hold it.
class IEventCallback
{
public:
    IEventCallback() : refCount(0) {}
    virtual ~IEventCallback() {}          // 00
    virtual void operator()() = 0;       // 01

    static void* operator new(std::size_t a_size) { return TakeBlock(a_size); }

    void AddRef() { _InterlockedIncrement(&refCount); }  // the count is shared between threads

    void Release()
    {
        if (_InterlockedDecrement(&refCount) == 0) {  // the count is shared between threads
            delete this;
        }
    }

    long refCount;  // 08
};

template <class T>
class BSTSmartPointer
{
public:
    explicit BSTSmartPointer(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            ptr->AddRef();
        }
    }
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : ptr(a_rhs.ptr)
    {
        if (ptr) {
            ptr->AddRef();
        }
    }
    ~BSTSmartPointer()
    {
        T* const held = ptr;
        if (held) {
            held->Release();
        }
    }

    T* ptr;  // 00
};

struct SceneActionEvent
{
    BSTSmartPointer<IEventCallback> callback;  // 00
    std::uint32_t                   sceneID;   // 08
    std::uint32_t                   actionID;  // 0C
    std::uint32_t                   questID;   // 10
    std::uint32_t                   actorID;   // 14
};
static_assert(sizeof(SceneActionEvent) == 0x18, "SceneActionEvent size");

class SceneEventSource
{
public:
    void Send_3ad4e0(const SceneActionEvent& a_event);  // callee at 0x3ad4e0

    void* unk00;  // 00
};

// The storage of an engine array.
struct ArrayStorage
{
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(ArrayStorage) == 0x18, "ArrayStorage size");

// The members every event source has.
struct EventSource
{
    ArrayStorage  sinks;               // 00
    ArrayStorage  pendingRegisters;    // 18
    ArrayStorage  pendingUnregisters;  // 30
    std::uint32_t unk48;               // 48
    std::uint32_t unk4C;               // 4C
    bool          notifying;           // 50
    std::uint8_t  unk51;               // 51
    std::uint16_t unk52;               // 52
    std::uint32_t unk54;               // 54
};
static_assert(sizeof(EventSource) == 0x58, "EventSource size");

// The sources of all events about references.
class ReferenceEvents
{
public:
    ReferenceEvents();   // callee at 0x1acfc0
    ~ReferenceEvents();  // run at exit, 0x173f650

    static ReferenceEvents& GetSingleton()
    {
        static ReferenceEvents singleton;
        return singleton;
    }

    EventSource formProcessed;     // 000
    EventSource activate;          // 058
    EventSource activeEffect;      // 0B0
    EventSource actorLocation;     // 108
    EventSource bookRead;          // 160
    EventSource cellAttach;        // 1B8
    EventSource cellFullyLoaded;   // 210
    EventSource cellDecals;        // 268
    EventSource combat;            // 2C0
    EventSource containerChanged;  // 318
    EventSource death;             // 370
    EventSource destructionStage;  // 3C8
    EventSource enterBleedout;     // 420
    EventSource equip;             // 478
    EventSource formDelete;        // 4D0
    EventSource furniture;         // 528
    EventSource grabRelease;       // 580
    EventSource hit;               // 5D8
    EventSource initScript;        // 630
    EventSource loadGame;          // 688
    EventSource lockChanged;       // 6E0
    EventSource magicEffectApply;  // 738
    EventSource magicWardHit;      // 790
    EventSource moveAttach;        // 7E8
    EventSource objectLoaded;      // 840
    EventSource translation;       // 898
    EventSource openClose;         // 8F0
    EventSource package;           // 948
    EventSource perkEntryRun;      // 9A0
    EventSource questInit;         // 9F8
    EventSource questStage;        // A50
    EventSource questStageItem;    // AA8
    EventSource questStartStop;    // B00
    EventSource reset;             // B58
    EventSource resolveTemplates;  // BB0
    EventSource scene;             // C08
    SceneEventSource sceneActions;   // C60
};
static_assert(offsetof(ReferenceEvents, sceneActions) == 0xC60, "ReferenceEvents::sceneActions offset");

// Tells everyone who listens that a scene action was sent.
inline void SendSceneAction(std::uint32_t a_sceneID, std::uint32_t a_actionID, std::uint32_t a_questID, std::uint32_t a_actorID,
                            const BSTSmartPointer<IEventCallback>& a_callback)
{
    ReferenceEvents&       events = ReferenceEvents::GetSingleton();
    const SceneActionEvent event = { a_callback, a_sceneID, a_actionID, a_questID, a_actorID };
    events.sceneActions.Send_3ad4e0(event);
}

class TESQuest
{
public:
    std::uint64_t unk00;            // 00
    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};

class BGSScene
{
public:
    std::uint64_t unk00;            // 00
    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
    ArrayStorage phases;                 // 20
    ArrayStorage actors;                 // 38
    ArrayStorage actorFlags;             // 50
    ArrayStorage actorProgressionFlags;  // 68
    ArrayStorage actions;                // 80
    TESQuest*     parentQuest;  // 98
};
static_assert(offsetof(BGSScene, parentQuest) == 0x98, "BGSScene::parentQuest offset");

constexpr std::uint8_t kRunning = 1 << 0;
constexpr std::uint8_t kUnfinished = 1 << 1;

// The timer action with the function that ends it.
class BGSSceneActionTimer_3acf60
{
public:
    virtual void Slot00();        // 00
    virtual void Slot01();        // 01
    virtual void Slot02();        // 02
    virtual void Slot03();        // 03
    virtual void Slot04();        // 04
    virtual bool IsDone() const;  // 05

    void EndAction(BGSScene* a_scene);  // compared: 0x3acf60

    std::uint32_t actorID;     // 08
    std::uint8_t  unk0C[0x8];  // 0C
    std::uint8_t  flags;       // 14
    std::uint32_t index : 30;  // 18
    std::uint32_t unk1C[3];    // 1C
    bool          started;     // 28
    bool          ending;      // 29
};
static_assert(offsetof(BGSSceneActionTimer_3acf60, flags) == 0x14, "BGSSceneActionTimer_3acf60::flags offset");
static_assert(offsetof(BGSSceneActionTimer_3acf60, started) == 0x28, "BGSSceneActionTimer_3acf60::started offset");
