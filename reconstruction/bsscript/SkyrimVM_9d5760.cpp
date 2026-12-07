// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original reconstruction using the pinned image and labelled declarations.
// 0x9d5760 SkyrimVM::Ctor
// Adapted bodies: none
#include "SkyrimVM_9d5760.h"

#include <intrin.h>

// Default settings, allocation, logging and VM initialization operation names: GUESS(low)
extern std::int32_t gMinScriptPageSize;
extern std::int32_t gMaxScriptPageSize;
extern std::int32_t gMaxScriptMemory;
extern bool gLoadScriptDebugInfo;
extern bool gEnableProfiling;
extern std::uint32_t gVMClock;
extern float gUpdateBudget;
extern float gExtraTaskletBudget;
extern float gLoadScreenBudget;
extern const char gPapyrusChannel[];
extern const char gPapyrusLogFile[];
extern const char gVMInitializationFailed[];
extern const char gBudgetLogFormat[];
extern const char gPageLogFormat[];
extern const std::uint32_t gHandleEnd;
extern const std::uint32_t gHandleReferenceEnd;
extern const std::uint32_t gPendingScriptEnd;
extern const std::uint32_t gBoundObjectEnd;
extern const std::uint32_t gGenericHashEnd;
extern const std::uint32_t gStackProfileEnd;
extern const std::uint32_t gObjectProfileEnd;
extern const std::uint32_t gScriptProfileEnd;
extern const std::uint32_t gUserLogEnd;
extern const std::uint32_t gInventoryFilterEnd;
extern __declspec(thread) std::uint32_t gAllocationContext_tls_0x768;
extern "C" int sprintf_s(char*, std::size_t, const char*, ...);

bool CreateVirtualMachine(BSTSmartPointer<BSScript::IVirtualMachine>& vm,
    BSScript::IVMSaveLoadInterface*& saveLoad, BSScript::IVMDebugInterface*& debug,
    SkyrimScript::Logger& logger, BSScript::SimpleAllocMemoryPagePolicy& pagePolicy,
    SkyrimScript::HandlePolicy& handles, SkyrimScript::ObjectBindPolicy& bindings,
    BSScript::IFreezeQuery& freeze, BSScript::IStackCallbackSaveInterface& callbacks,
    SkyrimScript::Profiler* profiler, SkyrimScript::SavePatcher& patcher);
void InitializeScriptNatives(BSTSmartPointer<BSScript::IVirtualMachine>& vm);
void FinishVirtualMachineStartup(BSScript::IVirtualMachine* vm);

struct ScriptHeap
{
    void* Allocate(std::size_t size, std::uint32_t alignment, bool aligned);
};
extern ScriptHeap gScriptHeap;
extern std::uint32_t gScriptHeapState;
void InitializeScriptHeap(ScriptHeap& heap, std::uint32_t& state);

namespace
{
    class ScriptAllocationScope
    {
    public:
        explicit ScriptAllocationScope(std::uint32_t context) :
            previous(gAllocationContext_tls_0x768)
        {
            gAllocationContext_tls_0x768 = context;
        }
        ~ScriptAllocationScope() { gAllocationContext_tls_0x768 = previous; }

    private:
        std::uint32_t previous;
    };
}

template <class T>
BSTSmartPointer<T>::BSTSmartPointer(T* object) : pointer(object)
{
    if (pointer) {
        _InterlockedIncrement(&pointer->references);  // atomic increment of the shared ownership count
    }
}

template <class T>
BSTSmartPointer<T>::~BSTSmartPointer()
{
    if (pointer && _InterlockedDecrement(&pointer->references) == 0) {  // atomic decrement of the shared ownership count
        delete pointer;
    }
}

template <class T>
BSTSmartPointer<T>& BSTSmartPointer<T>::operator=(const BSTSmartPointer<T>& other)
{
    auto* replacement = other.pointer;
    auto* previous = pointer;
    if (replacement != previous) {
        if (replacement) {
            _InterlockedIncrement(&replacement->references);  // atomic increment of the shared ownership count
        }
        pointer = replacement;
        if (previous && _InterlockedDecrement(&previous->references) == 0) {  // atomic decrement of the shared ownership count
            delete previous;
        }
    }
    return *this;
}

template <class T>
void BSTSmartPointer<T>::reset()
{
    if (auto* object = pointer) {
        pointer = nullptr;
        if (_InterlockedDecrement(&object->references) == 0) {  // atomic decrement of the shared ownership count
            delete object;
        }
    }
}

inline void* SkyrimScript::Store::operator new(std::size_t size) throw()
{
    if (gScriptHeapState != 2) {
        InitializeScriptHeap(gScriptHeap, gScriptHeapState);
    }
    return gScriptHeap.Allocate(size, 0, false);
}

SkyrimVM::SkyrimVM() :
    memoryPagePolicy(gMinScriptPageSize, gMaxScriptPageSize, gMaxScriptMemory),
    scriptLoader(logger, gLoadScriptDebugInfo, false),
    logger(gPapyrusChannel, gPapyrusLogFile),
    handlePolicy(&gHandleEnd, &gHandleReferenceEnd),
    objectBindPolicy(&gPendingScriptEnd, &gBoundObjectEnd, &gGenericHashEnd),
    profiler(&gStackProfileEnd, &gObjectProfileEnd, &gScriptProfileEnd),
    queuedWaitCalls(0),
    queuedWaitMenuModeCalls(0),
    queuedWaitGameCalls(0),
    queuedOnUpdateEvents(0),
    queuedOnUpdateGameEvents(0),
    registeredSleepEvents(&gGenericHashEnd),
    registeredStatsEvents(&gGenericHashEnd),
    renderSafeFunctorQueue1(renderSafeFunctorPool1),
    renderSafeFunctorQueue2(renderSafeFunctorPool2),
    postRenderFunctorQueue1(postRenderFunctorPool1),
    postRenderFunctorQueue2(postRenderFunctorPool2),
    renderSafeQueueToReadFrom(&renderSafeFunctorQueue1),
    renderSafeQueueToWriteTo(&renderSafeFunctorQueue2),
    postRenderQueueToReadFrom(&postRenderFunctorQueue1),
    postRenderQueueToWriteTo(&postRenderFunctorQueue2),
    userLogMap(&gUserLogEnd),
    lastVMStackDumpTime(0),
    inventoryEventFilterMap(&gInventoryFilterEnd)
{
    const auto now = gVMClock;
    currentVMOverstressTime = now;
    currentVMTime = now;
    currentVMGameTime = now;
    currentVMMenuModeTime = now;
    currentVMDaysPassed = 0;

    SkyrimScript::Profiler* activeProfiler = gEnableProfiling ? &profiler : nullptr;
    ScriptAllocationScope allocationContext(20);
    if (!CreateVirtualMachine(impl, saveLoadInterface, debugInterface, logger, memoryPagePolicy,
            handlePolicy, objectBindPolicy, *this, *this, activeProfiler, savePatcher)) {
        impl.reset();
        saveLoadInterface = nullptr;
        logger.Log(gVMInitializationFailed, 2);
    } else {
        {
            BSTSmartPointer<SkyrimScript::Store> ownedStore(new SkyrimScript::Store);
            scriptStore = ownedStore;
        }

        scriptLoader.SetStore(scriptStore);
        impl->SetLoader(scriptLoader);
        InitializeScriptNatives(impl);
        RegisterEventSinks();
        impl->AddStatsSink(this);
        auto* sources = ScriptEventSourceHolder::GetSingleton();
        sources->initScriptSource.AddEventSink(this);

        char message[1024];
        sprintf_s(message, sizeof(message), gBudgetLogFormat,
            static_cast<double>(gUpdateBudget), static_cast<double>(gExtraTaskletBudget),
            static_cast<double>(gLoadScreenBudget));
        logger.Log(message, 0);
        sprintf_s(message, sizeof(message), gPageLogFormat, gMinScriptPageSize, gMaxScriptPageSize, gMaxScriptMemory);
        logger.Log(message, 0);
        FinishVirtualMachineStartup(impl.get());
    }
}
