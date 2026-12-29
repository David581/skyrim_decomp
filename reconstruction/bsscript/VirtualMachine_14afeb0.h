// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources named in the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// VirtualMachine14afeb0: STANDIN GUESS(low); stands for the community class VirtualMachine; the merged bsscript/VirtualMachine_14b0e40.h has the class VirtualMachine, whose member types lack the destructors that are needed here
// VirtualMachine::errorLogger, VirtualMachine::memoryPagePolicy, VirtualMachine::handlePolicy, VirtualMachine::objectBindPolicy, VirtualMachine::freezeQuery, VirtualMachine::stackCallbackSaveInterface, VirtualMachine::profilePolicy, VirtualMachine::savePatcherInterface, VirtualMachine::typeInfoLock, VirtualMachine::linker, VirtualMachine::objectTypeMap, VirtualMachine::typeIDToObjectType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VirtualMachine::objectTypeToTypeID, VirtualMachine::typesToUnload, VirtualMachine::funcQueueLock, VirtualMachine::funcMsgPool, VirtualMachine::funcMsgQueue, VirtualMachine::overflowFuncMsgs, VirtualMachine::vmTasks, VirtualMachine::uiWaitingFunctionMessages, VirtualMachine::overstressed, VirtualMachine::initialized, VirtualMachine::suspendQueue1, VirtualMachine::suspendQueue2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VirtualMachine::overflowSuspendArray1, VirtualMachine::overflowSuspendArray2, VirtualMachine::suspendQueueLock, VirtualMachine::stacksToResume, VirtualMachine::stacksToResumeOverflow, VirtualMachine::stacksToSuspend, VirtualMachine::stacksToSuspendOverflow, VirtualMachine::runningStacksLock, VirtualMachine::allRunningStacks, VirtualMachine::waitingLatentReturns, VirtualMachine::nextStackID, VirtualMachine::frozenStacksLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VirtualMachine::frozenStacks, VirtualMachine::frozenStacksCount, VirtualMachine::freezeState, VirtualMachine::attachedScriptsLock, VirtualMachine::attachedScripts, VirtualMachine::unk93D8, VirtualMachine::unk93DC, VirtualMachine::objectsAwaitingCleanup, VirtualMachine::arraysLock, VirtualMachine::nextArrayToClean, VirtualMachine::arrays, VirtualMachine::objectResetLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VirtualMachine::objectsAwaitingReset, VirtualMachine::objectLock, VirtualMachine::objectTable, VirtualMachine::arrayTable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// queuedUnbindLock, queuedUnbinds, saveGameVersion, scriptCount, arrayCount, writableStringTable, readableStringTable, writeableTypeTable, readableTypeTable: CRASHLOGGER_PDB(59818@2026.10.24)
// Every other name with an address at its end, Release, Clear, DestroyEntry, Shutdown, table, data, capacity, size, entries, unkNN and a_*: GUESS(low) STANDIN; the other types are from the included header, labelled there
#pragma once

#include "bsscript/VirtualMachine_14b0e40.h"

// The heap block of an array.
class ArrayBlock14afeb0
{
public:
    ~ArrayBlock14afeb0();  // callee at 0xce0f30

    void Release();  // callee at 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

// The element count of an array.
class ArrayCount14afeb0
{
public:
    ~ArrayCount14afeb0();  // callee at 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

template <class T>
class Array14afeb0 : public ArrayBlock14afeb0, public ArrayCount14afeb0
{
public:
    // Callees at 0x14c6910 (messages), 0x14c6990 (queued unbinds), 0x14c6a90 (suspended stacks), 0x14c6b10 (script arrays),
    // 0x14c6c10 (script objects) and 0x14c6c90 (script classes).
    ~Array14afeb0();
};
static_assert(sizeof(Array14afeb0<void*>) == 0x18, "Array14afeb0 size");

// The array of tasklets, which are not destroyed with it.
class TaskletArray14afeb0 : public ArrayBlock14afeb0, public ArrayCount14afeb0
{
public:
    ~TaskletArray14afeb0()
    {
        if (data)
        {
            Release();
            // NOTE: original clears the count, although the array ends here.
            size = 0;
        }
    }
};

// An array of strings in scratch memory.
class ScrapStrings14afeb0
{
public:
    ~ScrapStrings14afeb0();  // callee at 0x3ba7e0

    std::uint64_t unk00[4];  // 00
};

// The fields of a hash table.
struct TableHead14afeb0
{
    std::uint32_t unk00;     // 00
    std::uint32_t capacity;  // 04
    std::uint64_t unk08[3];  // 08
    void*         entries;   // 20
};
static_assert(sizeof(TableHead14afeb0) == 0x28, "TableHead14afeb0 size");

// A hash table with a destructor of its own in the image.
template <class Key, class T>
class Table14afeb0 : public TableHead14afeb0
{
public:
    // Callees at 0x14c7580 (classes by name), 0x14c73e0 (names by number) and 0x14c74c0 (numbers by name).
    ~Table14afeb0();
};

// A hash table that empties itself.
template <class Key, class T>
class ClearedTable14afeb0 : public TableHead14afeb0
{
public:
    ~ClearedTable14afeb0() { Clear(&DestroyEntry, true); }

    // Told about each entry before it goes away.
    static void DestroyEntry(Key* a_key, T* a_value);  // callees at 0x14ca8e0, 0x14ca940, 0x14ca950 and 0x14ca960

    // Callees at 0x14c4c30 (stacks), 0x14c4e10 (attached scripts), 0x14c4f10 (script arrays) and 0x14c4ff0 (script objects).
    void Clear(void (*a_destroy)(Key*, T*), bool a_free);
};

// A hash table and the word in front of it.
template <class Table>
struct Map14afeb0
{
    std::uint64_t unk00;  // 00
    Table         table;  // 08
};
static_assert(sizeof(Map14afeb0<TableHead14afeb0>) == 0x30, "Map14afeb0 size");

// Tells its sinks about events.
class EventSource14afeb0
{
public:
    ~EventSource14afeb0();  // callee at 0x14c71e0

    std::uint64_t unk00[11];  // 00
};
static_assert(sizeof(EventSource14afeb0) == 0x58, "EventSource14afeb0 size");

// The base of what works through script classes.
class Processor14afeb0
{
public:
    virtual ~Processor14afeb0() {}                                            // 00
    virtual Processor14afeb0* Clone() = 0;                                    // 01
    virtual void              SetLoader(BSScript::ILoader* a_loader) = 0;     // 02
    virtual bool              Process(const BSFixedString& a_className) = 0;  // 03
};

class Linker14afeb0 : public Processor14afeb0
{
public:
    Processor14afeb0* Clone() override;                              // 01
    void              SetLoader(BSScript::ILoader* a_loader) override;     // 02
    bool              Process(const BSFixedString& a_className) override;  // 03

    BSScript::IVirtualMachine* vm;                  // 08
    BSScript::ErrorLogger*     errorHandler;        // 10
    BSScript::ILoader*         loader;              // 18
    bool                       allowRelinking;      // 20
    ScrapStrings14afeb0        loadedParents;       // 28
    ScrapStrings14afeb0        objectsToTypecheck;  // 48
    ScrapStrings14afeb0        processQueue;        // 68
    void*                      classMap;            // 88
};
static_assert(sizeof(Linker14afeb0) == 0x90, "Linker14afeb0 size");

// Room for one message and the way to the next free one.
struct MessageCell14afeb0
{
    ~MessageCell14afeb0();  // callee at 0x14c72b0

    std::uint64_t       unk00[3];  // 00
    MessageCell14afeb0* next;      // 18
};

class MessagePoolBase14afeb0
{
public:
    virtual ~MessagePoolBase14afeb0() {}  // 00

    std::uint32_t       lock;  // 08
    MessageCell14afeb0* free;  // 10
};

class MessagePool14afeb0 : public MessagePoolBase14afeb0
{
public:
    // The cells are destroyed after this.
    ~MessagePool14afeb0() override {}

    MessageCell14afeb0 cells[1024];  // 18
};
static_assert(sizeof(MessagePool14afeb0) == 0x8018, "MessagePool14afeb0 size");

// The queue of messages that wait for their turn.
class MessageQueue14afeb0
{
public:
    virtual ~MessageQueue14afeb0();  // 00, callee at 0x14c70d0

    std::uint64_t unk08[4];  // 08
};
static_assert(sizeof(MessageQueue14afeb0) == 0x28, "MessageQueue14afeb0 size");

class StackQueueBase14afeb0
{
public:
    virtual ~StackQueueBase14afeb0() {}                                     // 00
    virtual bool Push(BSScript::Internal::SuspendedStack* a_stack) = 0;     // 01
    virtual bool TryPush(BSScript::Internal::SuspendedStack* a_stack) = 0;  // 02
    virtual bool Pop(BSScript::Internal::SuspendedStack* a_stack) = 0;      // 03
    virtual bool TryPop(BSScript::Internal::SuspendedStack* a_stack) = 0;   // 04
};

// A ring of suspended stacks. Its elements are not destroyed with it.
class StackQueue14afeb0 : public StackQueueBase14afeb0
{
public:
    bool Push(BSScript::Internal::SuspendedStack* a_stack) override;     // 01
    bool TryPush(BSScript::Internal::SuspendedStack* a_stack) override;  // 02
    bool Pop(BSScript::Internal::SuspendedStack* a_stack) override;      // 03
    bool TryPop(BSScript::Internal::SuspendedStack* a_stack) override;   // 04

    std::uint32_t lock;             // 008
    std::uint64_t unk10[2 * 128];   // 010
    std::uint32_t numEntries;       // 810
    std::uint32_t pushIdx;          // 814
    std::uint32_t popIdx;           // 818
};
static_assert(sizeof(StackQueue14afeb0) == 0x820, "StackQueue14afeb0 size");

class WritableStringTable14afeb0
{
public:
    ~WritableStringTable14afeb0();  // callee at 0x14c7ac0

    std::uint64_t unk00[3];  // 00
};

class ReadableStringTable14afeb0
{
public:
    ~ReadableStringTable14afeb0();  // callee at 0x9ed3e0

    std::uint64_t unk00[3];  // 00
};

// Owns a table in scratch memory.
class WritableTypeTable14afeb0
{
public:
    ~WritableTypeTable14afeb0();  // callee at 0x14ac6d0

    void* table;  // 00
};

class ReadableTypeTable14afeb0
{
public:
    ~ReadableTypeTable14afeb0();  // callee at 0x14ab970

    void* table;  // 00
};

struct QueuedUnbindRefs14afeb0;

// The machine that runs the scripts.
class VirtualMachine14afeb0 :
    public BSScript::IVirtualMachine,
    public BSScript::IVMObjectBindInterface,
    public BSScript::IVMSaveLoadInterface,
    public BSScript::IVMDebugInterface,
    public EventSource14afeb0
{
public:
    using Stack = BSScript::Stack;
    using SuspendedStack = BSScript::Internal::SuspendedStack;
    using TypePointer = BSTSmartPointer<BSScript::ObjectTypeInfo>;
    using ObjectPointer = BSTSmartPointer<BSScript::Object>;
    using ArrayPointer = BSTSmartPointer<BSScript::Array>;
    using StackTable = ClearedTable14afeb0<VMStackID, BSTSmartPointer<Stack>>;
    using AttachedScripts = BSTSmallSharedArray<BSScript::Internal::AttachedScript>;

    ~VirtualMachine14afeb0() override;  // compared: 0x14afeb0

    void DropAllRunningData() override;  // 07 of the third table, callee at 0x14b7e90

    // guess: a function of its own. Drops what is still running and takes the machine out of the objects that point to it.
    void Shutdown()
    {
        if (initialized)
        {
            DropAllRunningData();
            objectBindPolicy->vm = nullptr;
            objectBindPolicy->bindInterface = nullptr;
            // NOTE: original clears these two members, although the machine ends right after.
            linker.vm = nullptr;
            initialized = false;
        }
    }

    BSScript::ErrorLogger*      errorLogger;                          // 0080
    void*                       memoryPagePolicy;                     // 0088
    void*                       handlePolicy;                         // 0090
    BSScript::ObjectBindPolicy* objectBindPolicy;                     // 0098
    void*                       freezeQuery;                          // 00A0
    void*                       stackCallbackSaveInterface;           // 00A8
    void*                       profilePolicy;                        // 00B0
    void*                       savePatcherInterface;                 // 00B8
    BSSpinLock                  typeInfoLock;                         // 00C0
    Linker14afeb0               linker;                               // 00C8
    Map14afeb0<Table14afeb0<BSFixedString, TypePointer>> objectTypeMap;       // 0158
    Map14afeb0<Table14afeb0<VMTypeID, BSFixedString>>    typeIDToObjectType;  // 0188
    Map14afeb0<Table14afeb0<BSFixedString, VMTypeID>>    objectTypeToTypeID;  // 01B8
    Array14afeb0<TypePointer>   typesToUnload;                        // 01E8
    BSSpinLock                  funcQueueLock;                        // 0200
    MessagePool14afeb0          funcMsgPool;                          // 0208
    MessageQueue14afeb0         funcMsgQueue;                         // 8220
    Array14afeb0<BSScript::Internal::FunctionMessage> overflowFuncMsgs;  // 8248
    TaskletArray14afeb0         vmTasks;                              // 8260
    std::uint32_t               uiWaitingFunctionMessages;            // 8278
    bool                        overstressed;                         // 827C
    bool                        initialized;                          // 827D
    StackQueue14afeb0           suspendQueue1;                        // 8280
    StackQueue14afeb0           suspendQueue2;                        // 8AA0
    Array14afeb0<SuspendedStack> overflowSuspendArray1;               // 92C0
    Array14afeb0<SuspendedStack> overflowSuspendArray2;               // 92D8
    BSSpinLock                  suspendQueueLock;                     // 92F0
    StackQueue14afeb0*          stacksToResume;                       // 92F8
    Array14afeb0<SuspendedStack>* stacksToResumeOverflow;             // 9300
    StackQueue14afeb0*          stacksToSuspend;                      // 9308
    Array14afeb0<SuspendedStack>* stacksToSuspendOverflow;            // 9310
    BSSpinLock                  runningStacksLock;                    // 9318
    Map14afeb0<StackTable>      allRunningStacks;                     // 9320
    Map14afeb0<StackTable>      waitingLatentReturns;                 // 9350
    VMStackID                   nextStackID;                          // 9380
    BSSpinLock                  frozenStacksLock;                     // 9384
    BSTSmartPointer<Stack>      frozenStacks;                         // 9390
    std::uint32_t               frozenStacksCount;                    // 9398
    std::uint32_t               freezeState;                          // 939C
    BSSpinLock                  attachedScriptsLock;                  // 93A0
    Map14afeb0<ClearedTable14afeb0<VMHandle, AttachedScripts>> attachedScripts;  // 93A8
    std::uint32_t               unk93D8;                              // 93D8
    std::uint32_t               unk93DC;                              // 93DC
    Array14afeb0<ObjectPointer> objectsAwaitingCleanup;               // 93E0
    BSSpinLock                  arraysLock;                           // 93F8
    std::uint32_t               nextArrayToClean;                     // 9400
    Array14afeb0<ArrayPointer>  arrays;                               // 9408
    BSSpinLock                  objectResetLock;                      // 9420
    Array14afeb0<ObjectPointer> objectsAwaitingReset;                 // 9428
    BSSpinLock                  objectLock;                           // 9440
    Map14afeb0<ClearedTable14afeb0<VMHandle, ObjectPointer>> objectTable;  // 9448
    Map14afeb0<ClearedTable14afeb0<VMHandle, ArrayPointer>>  arrayTable;   // 9478
    BSSpinLock                  queuedUnbindLock;                     // 94A8
    Array14afeb0<QueuedUnbindRefs14afeb0> queuedUnbinds;              // 94B0
    std::uint8_t                saveGameVersion;                      // 94C8
    std::uint32_t               scriptCount;                          // 94CC
    std::uint32_t               arrayCount;                           // 94D0
    WritableStringTable14afeb0  writableStringTable;                  // 94D8
    ReadableStringTable14afeb0  readableStringTable;                  // 94F0
    WritableTypeTable14afeb0    writeableTypeTable;                   // 9508
    ReadableTypeTable14afeb0    readableTypeTable;                    // 9510
};
static_assert(offsetof(VirtualMachine14afeb0, linker) == 0xC8, "VirtualMachine14afeb0::linker offset");
static_assert(offsetof(VirtualMachine14afeb0, vmTasks) == 0x8260, "VirtualMachine14afeb0::vmTasks offset");
static_assert(offsetof(VirtualMachine14afeb0, frozenStacks) == 0x9390, "VirtualMachine14afeb0::frozenStacks offset");
static_assert(sizeof(VirtualMachine14afeb0) == 0x9518, "VirtualMachine14afeb0 size");
