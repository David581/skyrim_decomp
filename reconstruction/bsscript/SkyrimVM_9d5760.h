// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original reconstruction using the pinned image and labelled declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM, event and policy classes, event handlers, VM member names: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM layout, SkyrimVM::~SkyrimVM: CRASHLOGGER_PDB(59818@2026.10.24)
// PendingBindPolicy::attachedScriptsLock: CRASHLOGGER_PDB(59818@2026.10.24)
// DelayQueueBase lock/freeList queue projection: CRASHLOGGER_PDB(59818@2026.10.24)
// Constructor, remaining operations, settings, and partial implementation type and field names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class SkyrimVM;
extern SkyrimVM* gSkyrimVM;

struct TESActivateEvent;
struct TESActiveEffectApplyRemoveEvent;
struct TESActorLocationChangeEvent;
struct TESBookReadEvent;
struct TESCellAttachDetachEvent;
struct TESCellFullyLoadedEvent;
struct TESCombatEvent;
struct TESContainerChangedEvent;
struct TESDeathEvent;
struct TESDestructionStageChangedEvent;
struct TESEnterBleedoutEvent;
struct TESEquipEvent;
struct TESFormDeleteEvent;
struct TESFurnitureEvent;
struct TESGrabReleaseEvent;
struct TESHitEvent;
struct TESInitScriptEvent;
struct TESLoadGameEvent;
struct TESLockChangedEvent;
struct TESMagicEffectApplyEvent;
struct TESMagicWardHitEvent;
struct TESMoveAttachDetachEvent;
struct TESObjectLoadedEvent;
struct TESObjectREFRTranslationEvent;
struct TESOpenCloseEvent;
struct TESPackageEvent;
struct TESPerkEntryRunEvent;
struct TESQuestInitEvent;
struct TESQuestStageEvent;
struct TESResetEvent;
struct TESResolveNPCTemplatesEvent;
struct TESSceneEvent;
struct TESSceneActionEvent;
struct TESScenePhaseEvent;
struct TESSellEvent;
struct TESSleepStartEvent;
struct TESSleepStopEvent;
struct TESSpellCastEvent;
struct TESTopicInfoEvent;
struct TESTrackedStatsEvent;
struct TESTrapHitEvent;
struct TESTriggerEvent;
struct TESTriggerEnterEvent;
struct TESTriggerLeaveEvent;
struct TESUniqueIDChangeEvent;
struct TESSwitchRaceCompleteEvent;
struct TESAmiiboTouchEvent;
struct TESAmiiboForcedStopDetectionEvent;
struct TESPlayerBowShotEvent;
struct TESFastTravelEndEvent;
struct PositionPlayerEvent;

template <class Event> class BSTEventSource;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}
    virtual std::uint32_t ProcessEvent(const Event*, BSTEventSource<Event>*);
};

namespace BSScript
{
    struct StatsEvent;

    class IFreezeQuery
    {
    public:
        virtual ~IFreezeQuery();
        virtual bool IsFrozen() const = 0;
    };

    class IStackCallbackSaveInterface
    {
    public:
        virtual ~IStackCallbackSaveInterface();
        virtual void Slot01() = 0;
        virtual void Slot02() = 0;
        virtual void Slot03() = 0;
    };

    class IVirtualMachine;
    class IVMSaveLoadInterface;
    class IVMDebugInterface;

    class SimpleAllocMemoryPagePolicy
    {
    public:
        SimpleAllocMemoryPagePolicy(std::int32_t minPage, std::int32_t maxPage, std::int32_t maxMemory);
        ~SimpleAllocMemoryPagePolicy();

    private:
        std::uint64_t state[5];  // 00
    };

    class IObjectHandlePolicy
    {
    public:
        virtual ~IObjectHandlePolicy() {}
    };

}

template <class T>
struct BSTSingletonSDM
{
    BSTSingletonSDM() { gSkyrimVM = static_cast<T*>(this); }
    ~BSTSingletonSDM();

private:
    std::uint8_t reserved;  // 00
};

struct ArrayAllocator
{
    ArrayAllocator();
    ~ArrayAllocator();
    std::uint64_t state[2];  // 00
};

struct ArrayCount
{
    ArrayCount();
    std::uint32_t count;  // 00
};

struct SinkArray
{
    ArrayAllocator allocator;  // 00
    ArrayCount count;          // 10
};

template <class Event>
class BSTEventSource
{
public:
    ~BSTEventSource();

private:
    SinkArray sinks;         // 00
    SinkArray pendingAdds;   // 18
    SinkArray pendingRemoves;  // 30
    std::uint64_t lock = 0;  // 48
    bool notifying = false;  // 50
};

template <>
class BSTEventSource<TESInitScriptEvent>
{
public:
    void AddEventSink(BSTEventSink<TESInitScriptEvent>* sink);
    void RemoveEventSink(BSTEventSink<TESInitScriptEvent>* sink);
};

class ScriptEventSourceHolder
{
public:
    static ScriptEventSourceHolder* GetSingleton();
    std::uint8_t unk000[0x630];
    BSTEventSource<TESInitScriptEvent> initScriptSource;  // 630
};

class BSFixedString
{
public:
    explicit BSFixedString(const char* text);
    BSFixedString(const BSFixedString& other);
    ~BSFixedString();

private:
    const char* data;  // 00
};

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : pointer(nullptr) {}
    explicit BSTSmartPointer(T* object);
    ~BSTSmartPointer();
    BSTSmartPointer& operator=(const BSTSmartPointer& other);
    T* get() const { return pointer; }
    T* operator->() const { return pointer; }
    void reset();

private:
    T* pointer;  // 00
};

namespace SkyrimScript
{
    class Store;
    class Logger;
}

namespace BSScript
{
    class ILoader
    {
    public:
        virtual ~ILoader() {}
        virtual void Slot01();
        virtual void SetStore(const BSTSmartPointer<SkyrimScript::Store>& store) = 0;
    };

    class CompiledScriptLoader : public ILoader
    {
    public:
        CompiledScriptLoader(SkyrimScript::Logger& logger, bool useDebugInformation, bool reserved);
        ~CompiledScriptLoader() override {}
        void SetStore(const BSTSmartPointer<SkyrimScript::Store>& store) override;

    private:
        struct ReadableStringTable
        {
            ~ReadableStringTable();
            std::uint64_t state[3];  // 00
        };

        SkyrimScript::Logger* errorHandler;           // 08
        BSTSmartPointer<SkyrimScript::Store> store;     // 10
        ReadableStringTable readableStringTable;       // 18
        std::uint64_t scriptVersion;                   // 30
    };

    class ErrorLogger
    {
    public:
        ErrorLogger();
        virtual ~ErrorLogger();
        void Log(const char* message, std::uint32_t severity);

    private:
        std::uint64_t state[18];  // 08
    };

    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();
        virtual void SetLoader(ILoader& loader);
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
        virtual void Slot32();
        virtual void Slot33();

        virtual void AddStatsSink(BSTEventSink<StatsEvent>* sink);      // 34
        virtual void RemoveStatsSink(BSTEventSink<StatsEvent>* sink);   // 35

        // volatile: the count is changed only through interlocked operations.
        volatile long references;  // 08
    };
}

struct SpinLock
{
    std::uint32_t owner = 0;  // 00
    std::uint32_t depth = 0;  // 04
};

template <class Entry>
struct HashStorage
{
    explicit HashStorage(const void* marker) : endMarker(marker) {}
    ~HashStorage();

    const void* allocator;              // 00
    std::uint32_t unknown08;           // 08
    std::uint32_t capacity = 0;        // 0C
    std::uint32_t freeCount = 0;       // 10
    std::uint32_t nextFree = 0;        // 14
    const void* endMarker;             // 18
    std::uint64_t unknown20;           // 20
    Entry* entries = nullptr;          // 28
};

namespace BSScript
{
    class __declspec(novtable) IStore
    {
    public:
        virtual ~IStore();
        // volatile: the count is changed only through interlocked operations.
        volatile long references = 0;  // 08

    private:
        bool reading = false;           // 0C
        void* stream = nullptr;         // 10
        bool ownsStream = false;        // 18
    };
}

namespace SkyrimScript
{
    class DelayFunctor;
    struct PendingScript;
    struct BoundObject;
    struct StackProfileEntry;
    struct ObjectProfileEntry;
    struct ScriptProfileEntry;
    struct ObjectHandleEntry;
    struct HandleReference;
    struct HandleRecords
    {
        explicit HandleRecords(const void* marker) : endMarker(marker) {}
        ~HandleRecords();

        std::uint32_t unknown00;           // 00
        std::uint32_t capacity = 0;        // 04
        std::uint32_t freeCount = 0;       // 08
        std::uint32_t nextFree = 0;        // 0C
        const void* endMarker;             // 10
        std::uint64_t unknown18;           // 18
        HandleReference* entries = nullptr;  // 20
    };

    class Logger : public BSScript::ErrorLogger
    {
    public:
        Logger(const char* channel, const char* fileName) :
            channelName(channel), logFileName(fileName), output(nullptr) {}
        ~Logger() override;

    private:
        BSFixedString channelName;  // 98
        BSFixedString logFileName;  // A0
        void* output;              // A8
    };

    const BSFixedString& GetScriptStoreRoot();

    struct WriteStreamPointer
    {
        ~WriteStreamPointer();
        void* stream = nullptr;
    };

    class ScriptStorePath
    {
    public:
        ScriptStorePath() : name(GetScriptStoreRoot()) {}

    private:
        BSFixedString name;
    };

    class Store : public BSScript::IStore
    {
    public:
        Store() {}
        static void* operator new(std::size_t size) throw();
        static void operator delete(void* object, std::size_t size) noexcept;
        ~Store() override;

    private:
        void* reader = nullptr;         // 20
        WriteStreamPointer writer;     // 28
        ScriptStorePath root;           // 30
        std::uint8_t majorVersion = 0;  // 38
        std::uint8_t minorVersion = 1;  // 39
    };

    class HandlePolicy : public BSScript::IObjectHandlePolicy
    {
    public:
        HandlePolicy(const void* handleEnd, const void* referenceEnd) :
            objectHandles(handleEnd), handleReferences(referenceEnd) {}
        ~HandlePolicy() override {}

    private:
        SpinLock objectHandlesLock;                      // 08
        HashStorage<ObjectHandleEntry> objectHandles;    // 10
        std::uint64_t handleReferencesState;              // 40
        HandleRecords handleReferences;                 // 48
    };

    class PendingBindPolicy
    {
    public:
        explicit PendingBindPolicy(const void* marker) : pendingScripts(marker) {}
        virtual ~PendingBindPolicy();

    private:
        std::uint8_t unk008[0x10];
        SpinLock attachedScriptsLock;              // 18
        HashStorage<PendingScript> pendingScripts;  // 20
    };

    class ObjectBindPolicy : public PendingBindPolicy
    {
    public:
        ObjectBindPolicy(const void* pendingEnd, const void* boundEnd, const void* arrayEnd) :
            PendingBindPolicy(pendingEnd), boundObjects(boundEnd), bindingQueue(arrayEnd) {}
        ~ObjectBindPolicy() override;

    private:
        void* bindingContext = nullptr;            // 50
        std::uint16_t state = 0;                   // 58
        bool pending = false;                      // 5A
        std::uint8_t unk05B[5];
        HashStorage<BoundObject> boundObjects;      // 60
        SinkArray sinkArray;                        // 90
        HashStorage<BoundObject> bindingQueue;      // A8
    };

    class FragmentSystem
    {
    public:
        FragmentSystem();
        ~FragmentSystem();

    private:
        std::uint64_t state[35];  // 00
    };

    class ProfilerTrace
    {
    public:
        explicit ProfilerTrace(bool enabled) { Initialize(enabled); }

    private:
        void Initialize(bool enabled);
        void* traceBuffer = nullptr;    // 00
        std::uint8_t unk008[0x1C];
        std::uint32_t traceLength = 0;   // 24
        std::uint8_t unk028[0x10];
        std::uint16_t traceState = 0;    // 38
        std::uint8_t unk03A[6];
    };

    class __declspec(novtable) ProfilerInterface
    {
    public:
        virtual ~ProfilerInterface();
    };

    class Profiler : public ProfilerInterface
    {
    public:
        Profiler(const void* stackEnd, const void* objectEnd, const void* scriptEnd) :
            stacks(stackEnd), objects(objectEnd), scripts(scriptEnd), trace(false) {}
        virtual ~Profiler();
        void Reset();

    private:
        std::uint64_t output = 0;           // 08
        HashStorage<StackProfileEntry> stacks;   // 10
        HashStorage<ObjectProfileEntry> objects;  // 40
        HashStorage<ScriptProfileEntry> scripts;  // 70
        ProfilerTrace trace;                // A0
    };

    class SavePatcher
    {
    public:
        virtual ~SavePatcher();
    };
}

struct WaitCall;
struct UpdateDataEvent;

template <class T>
class EventArray
{
public:
    explicit EventArray(std::uint32_t reserve);
    ~EventArray();

private:
    T* entries;                   // 00
    std::uint64_t capacityState;   // 08
    std::uint32_t count;           // 10
};

struct LOSArray : SinkArray
{
    ~LOSArray();
};

template <>
BSTSmartPointer<SkyrimScript::DelayFunctor>::~BSTSmartPointer();

using DelayedCall = BSTSmartPointer<SkyrimScript::DelayFunctor>;

struct DelayedCallNode
{
    DelayedCall call;           // 00
    DelayedCallNode* next;      // 08
};

class DelayFreeList
{
public:
    virtual ~DelayFreeList() {}

private:
    std::uint64_t state[2];  // 08
};

class StaticDelayFreeList : public DelayFreeList
{
public:
    StaticDelayFreeList();
    ~StaticDelayFreeList() override {}

private:
    DelayedCallNode nodes[512];  // 18
};

class DelayQueueBase
{
public:
    virtual ~DelayQueueBase() {}

private:
    std::uint32_t lock = 0;         // 08
};

class DelayQueue : public DelayQueueBase
{
public:
    explicit DelayQueue(StaticDelayFreeList& pool) :
        freeList(&pool), head(nullptr), tail(&head) {}
    ~DelayQueue() override;

private:
    StaticDelayFreeList* freeList;  // 10
    DelayedCallNode* head;          // 18
    DelayedCallNode** tail;         // 20
};

struct HandleSet
{
    explicit HandleSet(const void* marker) : endMarker(marker) {}
    ~HandleSet();

    std::uint64_t allocatorState;  // 00
    std::uint32_t unknown08;          // 08
    std::uint32_t capacity = 0;       // 0C
    std::uint32_t freeCount = 0;      // 10
    std::uint32_t nextFree = 0;       // 14
    const void* endMarker;            // 18
    std::uint64_t unknown20;          // 20
    std::uint64_t* entries = nullptr; // 28
};

struct UserLog
{
    BSFixedString name;           // 00
    SkyrimScript::Logger* log;    // 08
    UserLog* next;                // 10
};

struct UserLogs
{
    explicit UserLogs(const void* end) : endMarker(end) {}
    ~UserLogs();
    void Clear();

    std::uint64_t allocatorState;  // 00
    std::uint32_t unknown08;        // 08
    std::uint32_t capacity = 0;     // 0C
    std::uint32_t freeCount = 0;    // 10
    std::uint32_t nextFree = 0;     // 14
    const void* endMarker;          // 18
    std::uint64_t unknown20;        // 20
    UserLog* entries = nullptr;    // 28
};

struct InventoryEventFilter;
struct InventoryFilters
{
    explicit InventoryFilters(const void* end) : endMarker(end) {}
    ~InventoryFilters() { DestroyEntries(RemoveEntry, true); }

    static void RemoveEntry(InventoryEventFilter& entry);
    void DestroyEntries(void (*destroy)(InventoryEventFilter&), bool releaseStorage);

    std::uint64_t allocatorState;  // 00
    std::uint32_t unknown08;                  // 08
    std::uint32_t capacity = 0;               // 0C
    std::uint32_t freeCount = 0;              // 10
    std::uint32_t nextFree = 0;               // 14
    const void* endMarker;                    // 18
    std::uint64_t unknown20;                  // 20
    InventoryEventFilter* entries = nullptr;  // 28
};

class SkyrimVM :
    public BSTSingletonSDM<SkyrimVM>,  // 1B0
    public BSScript::IFreezeQuery,  // 000
    public BSScript::IStackCallbackSaveInterface,  // 008
    public BSTEventSink<TESActivateEvent>,  // 010
    public BSTEventSink<TESActiveEffectApplyRemoveEvent>,  // 018
    public BSTEventSink<TESActorLocationChangeEvent>,  // 020
    public BSTEventSink<TESBookReadEvent>,  // 028
    public BSTEventSink<TESCellAttachDetachEvent>,  // 030
    public BSTEventSink<TESCellFullyLoadedEvent>,  // 038
    public BSTEventSink<TESCombatEvent>,  // 040
    public BSTEventSink<TESContainerChangedEvent>,  // 048
    public BSTEventSink<TESDeathEvent>,  // 050
    public BSTEventSink<TESDestructionStageChangedEvent>,  // 058
    public BSTEventSink<TESEnterBleedoutEvent>,  // 060
    public BSTEventSink<TESEquipEvent>,  // 068
    public BSTEventSink<TESFormDeleteEvent>,  // 070
    public BSTEventSink<TESFurnitureEvent>,  // 078
    public BSTEventSink<TESGrabReleaseEvent>,  // 080
    public BSTEventSink<TESHitEvent>,  // 088
    public BSTEventSink<TESInitScriptEvent>,  // 090
    public BSTEventSink<TESLoadGameEvent>,  // 098
    public BSTEventSink<TESLockChangedEvent>,  // 0A0
    public BSTEventSink<TESMagicEffectApplyEvent>,  // 0A8
    public BSTEventSink<TESMagicWardHitEvent>,  // 0B0
    public BSTEventSink<TESMoveAttachDetachEvent>,  // 0B8
    public BSTEventSink<TESObjectLoadedEvent>,  // 0C0
    public BSTEventSink<TESObjectREFRTranslationEvent>,  // 0C8
    public BSTEventSink<TESOpenCloseEvent>,  // 0D0
    public BSTEventSink<TESPackageEvent>,  // 0D8
    public BSTEventSink<TESPerkEntryRunEvent>,  // 0E0
    public BSTEventSink<TESQuestInitEvent>,  // 0E8
    public BSTEventSink<TESQuestStageEvent>,  // 0F0
    public BSTEventSink<TESResetEvent>,  // 0F8
    public BSTEventSink<TESResolveNPCTemplatesEvent>,  // 100
    public BSTEventSink<TESSceneEvent>,  // 108
    public BSTEventSink<TESSceneActionEvent>,  // 110
    public BSTEventSink<TESScenePhaseEvent>,  // 118
    public BSTEventSink<TESSellEvent>,  // 120
    public BSTEventSink<TESSleepStartEvent>,  // 128
    public BSTEventSink<TESSleepStopEvent>,  // 130
    public BSTEventSink<TESSpellCastEvent>,  // 138
    public BSTEventSink<TESTopicInfoEvent>,  // 140
    public BSTEventSink<TESTrackedStatsEvent>,  // 148
    public BSTEventSink<TESTrapHitEvent>,  // 150
    public BSTEventSink<TESTriggerEvent>,  // 158
    public BSTEventSink<TESTriggerEnterEvent>,  // 160
    public BSTEventSink<TESTriggerLeaveEvent>,  // 168
    public BSTEventSink<TESUniqueIDChangeEvent>,  // 170
    public BSTEventSink<TESSwitchRaceCompleteEvent>,  // 178
    public BSTEventSink<TESAmiiboTouchEvent>,  // 180
    public BSTEventSink<TESAmiiboForcedStopDetectionEvent>,  // 188
    public BSTEventSink<TESPlayerBowShotEvent>,  // 190
    public BSTEventSink<TESFastTravelEndEvent>,  // 198
    public BSTEventSink<PositionPlayerEvent>,  // 1A0
    public BSTEventSink<BSScript::StatsEvent>,  // 1A8
    public BSTEventSource<BSScript::StatsEvent>  // 1B8
{
public:
    SkyrimVM();
    ~SkyrimVM() override;

    bool IsFrozen() const override;
    void Slot01() override;
    void Slot02() override;
    void Slot03() override;
    std::uint32_t ProcessEvent(const TESActivateEvent*, BSTEventSource<TESActivateEvent>*) override;
    std::uint32_t ProcessEvent(const TESActiveEffectApplyRemoveEvent*, BSTEventSource<TESActiveEffectApplyRemoveEvent>*) override;
    std::uint32_t ProcessEvent(const TESActorLocationChangeEvent*, BSTEventSource<TESActorLocationChangeEvent>*) override;
    std::uint32_t ProcessEvent(const TESBookReadEvent*, BSTEventSource<TESBookReadEvent>*) override;
    std::uint32_t ProcessEvent(const TESCellAttachDetachEvent*, BSTEventSource<TESCellAttachDetachEvent>*) override;
    std::uint32_t ProcessEvent(const TESCellFullyLoadedEvent*, BSTEventSource<TESCellFullyLoadedEvent>*) override;
    std::uint32_t ProcessEvent(const TESCombatEvent*, BSTEventSource<TESCombatEvent>*) override;
    std::uint32_t ProcessEvent(const TESContainerChangedEvent*, BSTEventSource<TESContainerChangedEvent>*) override;
    std::uint32_t ProcessEvent(const TESDeathEvent*, BSTEventSource<TESDeathEvent>*) override;
    std::uint32_t ProcessEvent(const TESDestructionStageChangedEvent*, BSTEventSource<TESDestructionStageChangedEvent>*) override;
    std::uint32_t ProcessEvent(const TESEnterBleedoutEvent*, BSTEventSource<TESEnterBleedoutEvent>*) override;
    std::uint32_t ProcessEvent(const TESEquipEvent*, BSTEventSource<TESEquipEvent>*) override;
    std::uint32_t ProcessEvent(const TESFormDeleteEvent*, BSTEventSource<TESFormDeleteEvent>*) override;
    std::uint32_t ProcessEvent(const TESFurnitureEvent*, BSTEventSource<TESFurnitureEvent>*) override;
    std::uint32_t ProcessEvent(const TESGrabReleaseEvent*, BSTEventSource<TESGrabReleaseEvent>*) override;
    std::uint32_t ProcessEvent(const TESHitEvent*, BSTEventSource<TESHitEvent>*) override;
    std::uint32_t ProcessEvent(const TESInitScriptEvent*, BSTEventSource<TESInitScriptEvent>*) override;
    std::uint32_t ProcessEvent(const TESLoadGameEvent*, BSTEventSource<TESLoadGameEvent>*) override;
    std::uint32_t ProcessEvent(const TESLockChangedEvent*, BSTEventSource<TESLockChangedEvent>*) override;
    std::uint32_t ProcessEvent(const TESMagicEffectApplyEvent*, BSTEventSource<TESMagicEffectApplyEvent>*) override;
    std::uint32_t ProcessEvent(const TESMagicWardHitEvent*, BSTEventSource<TESMagicWardHitEvent>*) override;
    std::uint32_t ProcessEvent(const TESMoveAttachDetachEvent*, BSTEventSource<TESMoveAttachDetachEvent>*) override;
    std::uint32_t ProcessEvent(const TESObjectLoadedEvent*, BSTEventSource<TESObjectLoadedEvent>*) override;
    std::uint32_t ProcessEvent(const TESObjectREFRTranslationEvent*, BSTEventSource<TESObjectREFRTranslationEvent>*) override;
    std::uint32_t ProcessEvent(const TESOpenCloseEvent*, BSTEventSource<TESOpenCloseEvent>*) override;
    std::uint32_t ProcessEvent(const TESPackageEvent*, BSTEventSource<TESPackageEvent>*) override;
    std::uint32_t ProcessEvent(const TESPerkEntryRunEvent*, BSTEventSource<TESPerkEntryRunEvent>*) override;
    std::uint32_t ProcessEvent(const TESQuestInitEvent*, BSTEventSource<TESQuestInitEvent>*) override;
    std::uint32_t ProcessEvent(const TESQuestStageEvent*, BSTEventSource<TESQuestStageEvent>*) override;
    std::uint32_t ProcessEvent(const TESResetEvent*, BSTEventSource<TESResetEvent>*) override;
    std::uint32_t ProcessEvent(const TESResolveNPCTemplatesEvent*, BSTEventSource<TESResolveNPCTemplatesEvent>*) override;
    std::uint32_t ProcessEvent(const TESSceneEvent*, BSTEventSource<TESSceneEvent>*) override;
    std::uint32_t ProcessEvent(const TESSceneActionEvent*, BSTEventSource<TESSceneActionEvent>*) override;
    std::uint32_t ProcessEvent(const TESScenePhaseEvent*, BSTEventSource<TESScenePhaseEvent>*) override;
    std::uint32_t ProcessEvent(const TESSellEvent*, BSTEventSource<TESSellEvent>*) override;
    std::uint32_t ProcessEvent(const TESSleepStartEvent*, BSTEventSource<TESSleepStartEvent>*) override;
    std::uint32_t ProcessEvent(const TESSleepStopEvent*, BSTEventSource<TESSleepStopEvent>*) override;
    std::uint32_t ProcessEvent(const TESSpellCastEvent*, BSTEventSource<TESSpellCastEvent>*) override;
    std::uint32_t ProcessEvent(const TESTopicInfoEvent*, BSTEventSource<TESTopicInfoEvent>*) override;
    std::uint32_t ProcessEvent(const TESTrackedStatsEvent*, BSTEventSource<TESTrackedStatsEvent>*) override;
    std::uint32_t ProcessEvent(const TESTrapHitEvent*, BSTEventSource<TESTrapHitEvent>*) override;
    std::uint32_t ProcessEvent(const TESTriggerEvent*, BSTEventSource<TESTriggerEvent>*) override;
    std::uint32_t ProcessEvent(const TESTriggerEnterEvent*, BSTEventSource<TESTriggerEnterEvent>*) override;
    std::uint32_t ProcessEvent(const TESTriggerLeaveEvent*, BSTEventSource<TESTriggerLeaveEvent>*) override;
    std::uint32_t ProcessEvent(const TESUniqueIDChangeEvent*, BSTEventSource<TESUniqueIDChangeEvent>*) override;
    std::uint32_t ProcessEvent(const TESSwitchRaceCompleteEvent*, BSTEventSource<TESSwitchRaceCompleteEvent>*) override;
    std::uint32_t ProcessEvent(const TESAmiiboTouchEvent*, BSTEventSource<TESAmiiboTouchEvent>*) override;
    std::uint32_t ProcessEvent(const TESAmiiboForcedStopDetectionEvent*, BSTEventSource<TESAmiiboForcedStopDetectionEvent>*) override;
    std::uint32_t ProcessEvent(const TESPlayerBowShotEvent*, BSTEventSource<TESPlayerBowShotEvent>*) override;
    std::uint32_t ProcessEvent(const TESFastTravelEndEvent*, BSTEventSource<TESFastTravelEndEvent>*) override;
    std::uint32_t ProcessEvent(const PositionPlayerEvent*, BSTEventSource<PositionPlayerEvent>*) override;
    std::uint32_t ProcessEvent(const BSScript::StatsEvent*, BSTEventSource<BSScript::StatsEvent>*) override;

private:
    void RegisterEventSinks();
    void UnregisterEventSinks();

    BSTSmartPointer<BSScript::IVirtualMachine> impl;         // 0210
    BSScript::IVMSaveLoadInterface* saveLoadInterface;       // 0218
    BSScript::IVMDebugInterface* debugInterface;              // 0220
    BSScript::SimpleAllocMemoryPagePolicy memoryPagePolicy;   // 0228
    BSScript::CompiledScriptLoader scriptLoader;             // 0250
    SkyrimScript::Logger logger;                             // 0288
    SkyrimScript::HandlePolicy handlePolicy;                 // 0338
    SkyrimScript::ObjectBindPolicy objectBindPolicy;         // 03A8
    BSTSmartPointer<SkyrimScript::Store> scriptStore;         // 0480
    SkyrimScript::FragmentSystem fragmentSystem;             // 0488
    SkyrimScript::Profiler profiler;                         // 05A0
    SkyrimScript::SavePatcher savePatcher;                    // 0680
    SpinLock frozenLock;                                     // 0688
    bool isFrozen = false;                                   // 0690
    SpinLock currentVMTimeLock;                              // 0694
    std::uint32_t currentVMTime;                              // 069C
    std::uint32_t currentVMMenuModeTime;                       // 06A0
    std::uint32_t currentVMGameTime;                          // 06A4
    std::uint32_t currentVMDaysPassed;                        // 06A8
    SpinLock queuedWaitEventLock;                            // 06AC
    EventArray<WaitCall> queuedWaitCalls;                     // 06B8
    EventArray<WaitCall> queuedWaitMenuModeCalls;             // 06D0
    EventArray<WaitCall> queuedWaitGameCalls;                 // 06E8
    SpinLock queuedLOSEventCheckLock;                        // 0700
    LOSArray queuedLOSEventChecks;                          // 0708
    std::uint32_t currentLOSEventCheckIndex;                  // 0720
    SpinLock queuedOnUpdateEventLock;                        // 0724
    EventArray<UpdateDataEvent*> queuedOnUpdateEvents;        // 0730
    EventArray<UpdateDataEvent*> queuedOnUpdateGameEvents;    // 0748
    bool updating = false;                                   // 0760
    SpinLock registeredSleepEventsLock;                      // 0764
    HandleSet registeredSleepEvents;        // 0770
    SpinLock registeredStatsEventsLock;                      // 07A0
    HandleSet registeredStatsEvents;        // 07A8
    StaticDelayFreeList renderSafeFunctorPool1;               // 07D8
    DelayQueue renderSafeFunctorQueue1;                       // 27F0
    StaticDelayFreeList renderSafeFunctorPool2;               // 2818
    DelayQueue renderSafeFunctorQueue2;                       // 4830
    StaticDelayFreeList postRenderFunctorPool1;               // 4858
    DelayQueue postRenderFunctorQueue1;                       // 6870
    StaticDelayFreeList postRenderFunctorPool2;               // 6898
    DelayQueue postRenderFunctorQueue2;                       // 88B0
    SpinLock renderSafeQueueLock;                            // 88D8
    DelayQueue* renderSafeQueueToReadFrom;                    // 88E0
    DelayQueue* renderSafeQueueToWriteTo;                     // 88E8
    SpinLock postRenderQueueLock;                            // 88F0
    DelayQueue* postRenderQueueToReadFrom;                    // 88F8
    DelayQueue* postRenderQueueToWriteTo;                     // 8900
    SpinLock userLogMapLock;                                  // 8908
    UserLogs userLogMap;                                      // 8910
    SpinLock currentVMOverstressTimeLock;                     // 8940
    std::uint32_t lastVMStackDumpTime;                        // 8948
    std::uint32_t currentVMOverstressTime;                    // 894C
    SpinLock inventoryEventFilterMapLock;                    // 8950
    InventoryFilters inventoryEventFilterMap;                // 8958
};
