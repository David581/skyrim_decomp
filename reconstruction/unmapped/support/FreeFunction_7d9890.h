// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing; what is labelled there in the included headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the counterpart of the merged unmapped/support/FreeFunction_7d9aa0.h
// ObjectDictionary7d9890, HandlerCreationMissPolicy, NoInitializationPolicy, ResponseDefinitionMissPolicy, PreloadResponsesInitializationPolicy, IHandlerFunctor, BSResponse, DoNothingUnhandledPolicy, BSTSmartPointer, BSTSmartPointerIntrusiveRefCount, Actor, BSFixedStringCI: EXE_RTTI
// ObjectDictionary7d9890::objectDefinitions, ObjectDictionary7d9890::definitionLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPassByTargetTriggerModifierInterface: CRASHLOGGER_PDB(59818@2026.10.24)
// InitSDM_7d9890, DefinitionTable7d9890, DefinitionLock7d9890, Owner7dbc80, kInitContext7d9890, MakeSingleton7d9890, HandlerDictionary7d9890, ResponseDictionary7d9890, Preload, unk00, unk08, uiSize, uiFree, uiLastFree, s_instance, capacity, unk0C, heap, local, size, pSentinel, unk20, pTable, owningThread, lockCount, a_definitions, a_instance, a_buffer, context, and the globals named by their addresses: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "gamebryo/nianimation/AnimationFileManagerSingleton_be7170.h"
#include "gamebryo/nianimation/BSDirectAtModifierInterface_7db580.h"
#include "gamebryo/nianimation/BSRagdollContactListenerModifierInterface_7dc930.h"
#include "unmapped/support/FreeFunction_7d9be0.h"
#include "unmapped/support/Obj7d7a80.h"

class Actor;
class BSFixedStringCI;
class DoNothingUnhandledPolicy;
struct BSTSmartPointerIntrusiveRefCount;
template <class Handler, class Parameter>
class IHandlerFunctor;
template <class Key, class Target, class Parameter, class UnhandledPolicy>
class BSResponse;
template <class T, class RefManager>
class BSTSmartPointer;

// The end marks of the chains of the two dictionaries; only their addresses are used.
extern std::uint32_t g_sentinel20b8aec;
extern std::uint32_t g_sentinel20b8b50;

// The hash table of a dictionary, empty at first. Partial view: the merged tables have no constructor.
template <class T, class Key>
class DefinitionTable7d9890
{
public:
    // Starts with no entries.
    explicit DefinitionTable7d9890(std::uint32_t& a_sentinel) :
        uiSize(0),
        uiFree(0),
        uiLastFree(0),
        pSentinel(&a_sentinel),
        pTable(nullptr)
    {}
    ~DefinitionTable7d9890();

    std::uint64_t unk00;       // 00
    std::uint32_t unk08;       // 08
    std::uint32_t uiSize;      // 0C
    std::uint32_t uiFree;      // 10
    std::uint32_t uiLastFree;  // 14
    void*         pSentinel;   // 18
    std::uint64_t unk20;       // 20
    void*         pTable;      // 28
};
static_assert(sizeof(DefinitionTable7d9890<void*, void*>) == 0x30, "DefinitionTable7d9890 size");

// Makes the handler of a name the dictionary does not hold yet.
template <class T, class Key>
class HandlerCreationMissPolicy
{
public:
    // Written out because the class has a destructor of its own.
    HandlerCreationMissPolicy() {}
    virtual ~HandlerCreationMissPolicy();  // 00
};

// Leaves a new dictionary empty.
template <class T, class Key>
class NoInitializationPolicy
{
public:
    // Written out because the class has a destructor of its own.
    NoInitializationPolicy() {}
    virtual ~NoInitializationPolicy();  // 00

    // Nothing to load.
    void Preload(DefinitionTable7d9890<T, Key>&) {}
};

// Finds the response of a name the dictionary does not hold yet.
template <class T, class Key>
class ResponseDefinitionMissPolicy
{
public:
    // Written out because the class has a destructor of its own.
    ResponseDefinitionMissPolicy() {}
    virtual ~ResponseDefinitionMissPolicy();  // 00
};

// Fills a new dictionary with the responses known at the start.
template <class T, class Key>
class PreloadResponsesInitializationPolicy
{
public:
    // Written out because the class has a destructor of its own.
    PreloadResponsesInitializationPolicy() {}
    virtual ~PreloadResponsesInitializationPolicy();  // 00

    void Preload(DefinitionTable7d9890<T, Key>& a_definitions);  // callee at 0x7c7130
};

// The spin lock of a dictionary, free at first.
class DefinitionLock7d9890
{
public:
    // Nobody owns the lock and nobody holds it.
    DefinitionLock7d9890() :
        owningThread(0),
        lockCount(0)
    {}

    std::uint32_t owningThread;  // 00
    std::uint32_t lockCount;     // 04
};

// The one dictionary of a kind; it makes its values when they are first asked for. The merged BSTObjectDictionary
// (bsscript/Actor_6b0180.h) has neither the singleton base nor a constructor, and its policies differ.
template <class T, class Key, template <class, class> class MissPolicy, template <class, class> class InitializationPolicy>
class ObjectDictionary7d9890 :
    public BSTSingletonSDM<ObjectDictionary7d9890<T, Key, MissPolicy, InitializationPolicy>, BSTSingletonSDMOpStaticBuffer>,  // 10
    public MissPolicy<T, Key>,                                                                                                // 00
    public InitializationPolicy<T, Key>                                                                                       // 08
{
public:
    // Starts empty and takes in what the policy knows at the start.
    explicit ObjectDictionary7d9890(std::uint32_t& a_sentinel) :
        objectDefinitions(a_sentinel)
    {
        this->Preload(objectDefinitions);
    }
    ~ObjectDictionary7d9890() override;

    DefinitionTable7d9890<T, Key> objectDefinitions;  // 18
    DefinitionLock7d9890          definitionLock;     // 48
};

// The handlers of the actors' animation events, by name.
typedef ObjectDictionary7d9890<BSTSmartPointer<IHandlerFunctor<Actor, BSFixedStringCI>, BSTSmartPointerIntrusiveRefCount>, BSFixedStringCI,
    HandlerCreationMissPolicy, NoInitializationPolicy>
    HandlerDictionary7d9890;
static_assert(sizeof(HandlerDictionary7d9890) == 0x50, "HandlerDictionary7d9890 size");

// The responses of the actors to animation events, by name.
typedef ObjectDictionary7d9890<BSTSmartPointer<BSResponse<BSFixedStringCI, Actor, BSFixedStringCI, DoNothingUnhandledPolicy>, BSTSmartPointerIntrusiveRefCount>,
    BSFixedStringCI, ResponseDefinitionMissPolicy, PreloadResponsesInitializationPolicy>
    ResponseDictionary7d9890;
static_assert(sizeof(ResponseDictionary7d9890) == 0x50, "ResponseDictionary7d9890 size");

// Partial view: the merged Owner7dba40 (gamebryo/nianimation/Owner7dba40.h) is the same class, but its base has the name of a
// different class in BSDirectAtModifierInterface_7db580.h.
class BSPassByTargetTriggerModifierInterface
{
public:
    BSPassByTargetTriggerModifierInterface();  // callee at 0x7dba40
    virtual ~BSPassByTargetTriggerModifierInterface();

    std::uint8_t unk08;  // 08
};
static_assert(sizeof(BSPassByTargetTriggerModifierInterface) == 0x10, "BSPassByTargetTriggerModifierInterface size");

// The class of the merged SmallArrayHolder7dbdc0 (unmapped/support/SmallArrayHolder7dbdc0_7dbdc0.h), which declares no constructor;
// that header cannot be included here, because it declares BSTArrayBase again. An array that starts in the object itself.
class Owner7dbc80
{
public:
    Owner7dbc80();  // callee at 0x7dbc80

    static Owner7dbc80* s_instance;  // data at 0x3243338

    void*         unk00;     // 00
    std::int32_t  capacity;  // 08
    std::uint32_t unk0C;     // 0C
    union
    {
        void*        heap;
        std::uint8_t local[0xA0];
    };  // 10
    std::uint32_t size;  // B0
};
static_assert(sizeof(Owner7dbc80) == 0xB8, "Owner7dbc80 size");

// The rooms the single objects are made in.
extern std::uint8_t g_buffer3252830[sizeof(Obj7d7a80)];
extern std::uint8_t g_buffer32526f0[sizeof(HandlerDictionary7d9890)];
extern std::uint8_t g_buffer32526a0[sizeof(ResponseDictionary7d9890)];
extern std::uint8_t g_buffer3252820[sizeof(BSDirectAtModifierInterface)];
extern std::uint8_t g_buffer3252810[sizeof(BSPassByTargetTriggerModifierInterface)];
extern std::uint8_t g_buffer3252750[sizeof(Owner7dbc80)];
extern std::uint8_t g_buffer3252740[sizeof(BSRagdollContactListenerModifierInterface)];
extern std::uint8_t g_buffer3252840[sizeof(AnimationFileManagerSingleton)];

// The pointer to the one of the objects whose class does not declare it here.
extern BSPassByTargetTriggerModifierInterface* g_passByTargetTriggerModifierInterface3252688;

// The pointers through which the behaviour code finds four of the objects.
extern BSDirectAtModifierInterface*               g_directAtModifierInterface3267360;
extern BSPassByTargetTriggerModifierInterface*    g_passByTargetTriggerModifierInterface3267368;
extern BSRagdollContactListenerModifierInterface* g_ragdollContactListenerModifierInterface3267370;
extern IAnimationClipLoaderSingleton*             g_animationClipLoader325bb90;

// The allocation context set while the objects are made; the merged counterpart uses the same one.
constexpr std::uint32_t kInitContext7d9890 = 58;

void RegisterActorHandlers_7c89f0();  // callee at 0x7c89f0

// Under its own allocation context, makes the single objects of the actors' animation code that do not exist yet.
void InitSDM_7d9890();  // compared: 0x7d9890
