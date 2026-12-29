// Source exposure: mixed (momusdigital/f4_decomp; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; types, offsets and callees follow the pinned image listing
// Adapted bodies: TESQuest::~TESQuest, from TESQuest::~TESQuest (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_4_f4.cpp:174, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_4_f4.cpp:174
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14001dcd0.cpp:36 resembles BSTArray::~BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_4_f4.cpp:85 (PromoteTaskPointer::~PromoteTaskPointer resembles it; the names QueuedPromoteQuestTask and PromoteTaskPointer are used there; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuest, BGSStoryManagerTreeForm, TESFullName, BaseFormComponent: EXE_RTTI
// TESForm, TESForm::formType, TESFullName::fullName, BSTArrayHeapAllocator, BSTArrayBase, BSTArray, BSTHashMap, BSReadWriteLock, RE::QUEST_DATA, QUEST_DATA::questDelayTime, QUEST_DATA::flags, QUEST_DATA::priority, TESCondition, RE::BSString, TESQuest::instanceData, TESQuest::currentInstanceID, TESQuest::aliases, TESQuest::refAliasMap, TESQuest::aliasAccessLock, TESQuest::data, TESQuest::eventID, TESQuest::executedStages, TESQuest::objectives, TESQuest::objConditions, TESQuest::storyManagerConditions, TESQuest::branchedDialogue, TESQuest::topics, TESQuest::scenes, TESQuest::textGlobals, TESQuest::currentStage, TESQuest::alreadyRun, TESQuest::formEditorID, TESQuest::promotedRefs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::promoteTask, TESQuest::startEventData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::aliasedLocMap: GUESS(low); unk0A0 in CommonLibSSE-NG, pAliasedLocMap in momusdigital/f4_decomp
// QUEST_DATA::type: GUESS(low); questType in CommonLibSSE-NG
// BGSLocalizedString, QueuedPromoteQuestTask, PromoteTaskPointer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase::size, TESCondition::head: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScatterTableStorage, RefAliasStorage, LocAliasStorage, BranchedDialogueMap, BranchedDialogueMap::Entry, BranchedDialogueMap::Clear, BranchedDialogueMap::DestroyEntry, QuestStageList, QuestObjectiveList, AliasFunctor, TESQuest::ClearInstances_3ce450, TESQuest::ForEachAlias_3dd070, a_functor, functor, BGSStoryManagerTreeForm::unk20, a_sentinel, a_key, a_value, entry, left, BGSBaseAlias, BGSQuestInstanceText, BGSScene, BGSDialogueBranch, TESGlobal, TESQuestTarget, TESTopic, capacity, entries, free, good, held, item, key, length, next, ptr, refCount, sentinel, storage, text, value, i: GUESS(low); members of these helpers follow the layout of the merged table and list units
// g_207b678, g_207be24: GUESS(low); the ends of the chains of two tables, named by their addresses
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESForm
{
public:
    TESForm();           // callee at 0x1e3020
    virtual ~TESForm();  // 00; callee at 0x1e3350

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

class BGSStoryManagerTreeForm : public TESForm
{
public:
    BGSStoryManagerTreeForm() : unk20(0) {}

    std::uint32_t unk20;  // 20
};
static_assert(sizeof(BGSStoryManagerTreeForm) == 0x28, "BGSStoryManagerTreeForm size");

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}  // 00
};

// A text that may come from the table of translated texts.
class BGSLocalizedString
{
public:
    BGSLocalizedString();   // callee at 0x20d030
    ~BGSLocalizedString();  // callee at 0xeb1100

    const char* text;  // 00
};

class TESFullName : public BaseFormComponent
{
public:
    ~TESFullName() override {}  // 00

    BGSLocalizedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30
    void Free();               // callee at 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

// The element count of an engine array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

// An array whose elements need no destructor of their own.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    BSTArray() {}
    ~BSTArray()
    {
        if (data) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// The inside of a hash table whose entries that share a slot are chained.
class ScatterTableStorage
{
public:
    explicit ScatterTableStorage(const void* a_sentinel) :
        capacity(0),
        free(0),
        good(0),
        sentinel(a_sentinel),
        entries(nullptr)
    {
    }

    std::uint32_t unk00;     // 00
    std::uint32_t capacity;  // 04
    std::uint32_t free;      // 08
    std::uint32_t good;      // 0C
    const void*   sentinel;  // 10
    std::uint64_t unk18;     // 18
    void*         entries;   // 20
};

extern const std::uint8_t g_207b678[];
extern const std::uint8_t g_207be24[];

class RefAliasStorage : public ScatterTableStorage
{
public:
    RefAliasStorage() : ScatterTableStorage(g_207b678) {}
    ~RefAliasStorage();  // callee at 0x297aa0
};

class LocAliasStorage : public ScatterTableStorage
{
public:
    LocAliasStorage() : ScatterTableStorage(g_207be24) {}
    ~LocAliasStorage();  // callee at 0x314430
};

// A hash map.
template <class T>
class BSTHashMap
{
public:
    std::uint64_t unk00;    // 00
    T             storage;  // 08
};
static_assert(sizeof(BSTHashMap<RefAliasStorage>) == 0x30, "BSTHashMap size");

class BGSBaseAlias;
class BGSDialogueBranch;
class BGSQuestInstanceText;
class BGSScene;
class TESTopic;
class TESQuestTarget;
class TESGlobal;

// The topics of each dialogue branch.
class BranchedDialogueMap
{
public:
    // One branch with its topics.
    struct Entry
    {
        BGSDialogueBranch*   key;    // 00
        BSTArray<TESTopic*>* value;  // 08
        Entry*               next;   // 10; null while the entry is free
    };

    BranchedDialogueMap();   // callee at 0x3ddd60
    ~BranchedDialogueMap();  // callee at 0x3de570

    // Destroys what an entry holds; callee at 0x3dfa10.
    static void DestroyEntry(BGSDialogueBranch*& a_key, BSTArray<TESTopic*>*& a_value);

    // Empties the map and keeps its room.
    void Clear()
    {
        if (entries) {
            Entry* entry = entries;
            for (std::uint32_t left = capacity; left != 0; ++entry) {
                --left;
                if (entry->next) {
                    DestroyEntry(entry->key, entry->value);
                    entry->next = nullptr;
                }
            }
        } else {
            capacity = 0;
        }
        free = capacity;
        good = capacity;
    }

    std::uint64_t unk00;     // 00
    std::uint32_t unk08;     // 08
    std::uint32_t capacity;  // 0C
    std::uint32_t free;      // 10
    std::uint32_t good;      // 14
    const void*   sentinel;  // 18
    std::uint64_t unk20;     // 20
    Entry*        entries;   // 28
};
static_assert(sizeof(BranchedDialogueMap) == 0x30, "BranchedDialogueMap size");

class BSReadWriteLock
{
public:
    BSReadWriteLock();  // callee at 0xce3230

    std::uint64_t unk00;  // 00
};

struct QUEST_DATA
{
    QUEST_DATA() : questDelayTime(0.0F), flags(0), priority(0), type(0) {}

    float         questDelayTime;  // 0
    std::uint16_t flags;           // 4
    std::uint8_t  priority;        // 6
    std::uint8_t  type;            // 7
};
static_assert(sizeof(QUEST_DATA) == 0x8, "QUEST_DATA size");

// The stages of a quest; the first element is part of the list itself.
class QuestStageList
{
public:
    QuestStageList() : item(nullptr), next(nullptr) {}
    ~QuestStageList();  // callee at 0x3de180

    void*           item;  // 00
    QuestStageList* next;  // 08
};

// The objectives of a quest; the first element is part of the list itself.
class QuestObjectiveList
{
public:
    QuestObjectiveList() : item(nullptr), next(nullptr) {}
    ~QuestObjectiveList();  // callee at 0x3de100

    void*               item;  // 00
    QuestObjectiveList* next;  // 08
};

class TESCondition
{
public:
    TESCondition();   // callee at 0x4a67f0
    ~TESCondition();  // callee at 0x4a6810

    void* head;  // 00
};

class BSString
{
public:
    BSString() : text(nullptr), length(0), capacity(0) {}
    ~BSString();  // callee at 0x10d6a0

    char*         text;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};

// The queued task that promotes a quest; counted by its references.
class QueuedPromoteQuestTask
{
public:
    virtual ~QueuedPromoteQuestTask();  // 00

    long refCount;  // 08
};

class PromoteTaskPointer
{
public:
    PromoteTaskPointer() : ptr(nullptr) {}
    ~PromoteTaskPointer()
    {
        QueuedPromoteQuestTask* const held = ptr;
        if (held) {
            if (_InterlockedDecrement(&held->refCount) == 0) {  // the count is shared between threads
                delete held;
            }
        }
    }

    QueuedPromoteQuestTask* ptr;  // 00
};

// Told about each alias while a quest is taken down.
struct AliasFunctor
{
};

class TESQuest : public BGSStoryManagerTreeForm, public TESFullName
{
public:
    ~TESQuest() override;  // 00, compared: 0x3ce190

    void ClearInstances_3ce450();                         // callee at 0x3ce450
    void ForEachAlias_3dd070(const AliasFunctor& a_functor);  // callee at 0x3dd070

    BSTArray<BGSQuestInstanceText*> instanceData;       // 038
    std::uint32_t               currentInstanceID;       // 050
    BSTArray<BGSBaseAlias*>     aliases;                 // 058
    BSTHashMap<RefAliasStorage> refAliasMap;             // 070
    BSTHashMap<LocAliasStorage> aliasedLocMap;           // 0A0
    BSReadWriteLock             aliasAccessLock;         // 0D0
    QUEST_DATA                  data;                    // 0D8
    std::uint32_t               eventID;                 // 0E0
    QuestStageList              executedStages;          // 0E8
    QuestObjectiveList          objectives;              // 0F8
    TESCondition                objConditions;           // 108
    TESCondition                storyManagerConditions;  // 110
    BranchedDialogueMap         branchedDialogue[2];     // 118
    BSTArray<TESTopic*>         topics[6];               // 178
    BSTArray<BGSScene*>         scenes;                  // 208
    BSTArray<TESGlobal*>*       textGlobals;             // 220
    std::uint16_t               currentStage;            // 228
    bool                        alreadyRun;              // 22A
    BSString                    formEditorID;            // 230
    void*                       startEventData;                  // 240
    PromoteTaskPointer       promoteTask;          // 248
    BSTArray<std::uint32_t>     promotedRefs;            // 250
};
static_assert(offsetof(TESQuest, refAliasMap) == 0x70, "TESQuest::refAliasMap offset");
static_assert(offsetof(TESQuest, data) == 0xD8, "TESQuest::data offset");
static_assert(offsetof(TESQuest, topics) == 0x178, "TESQuest::topics offset");
static_assert(offsetof(TESQuest, promoteTask) == 0x248, "TESQuest::promoteTask offset");
static_assert(sizeof(TESQuest) == 0x268, "TESQuest size");
