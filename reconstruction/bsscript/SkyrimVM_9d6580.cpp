// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original reconstruction using the pinned image and labelled declarations.
// 0x9d6580 SkyrimVM::~SkyrimVM
// Adapted bodies: none
#include "SkyrimVM_9d6580.h"

#include <intrin.h>

// VM ownership, allocator scope and shutdown operation names: GUESS(low)
extern __declspec(thread) std::uint32_t gAllocationContext_tls_0x768;
extern bool gEnableProfiling;
void StopVirtualMachine(BSTSmartPointer<BSScript::IVirtualMachine>& vm);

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

    template <class T>
    void ReleaseScriptObject(T* object)
    {
        if (object && _InterlockedDecrement(&object->references) == 0) {  // atomic decrement of the shared ownership count
            delete object;
        }
    }
}

template <class T>
BSTSmartPointer<T>::~BSTSmartPointer()
{
    ReleaseScriptObject(pointer);
}

template <class T>
void BSTSmartPointer<T>::reset()
{
    if (auto* object = pointer) {
        pointer = nullptr;
        ReleaseScriptObject(object);
    }
}

void UserLogs::Clear()
{
    auto* entry = entries;
    if (entry) {
        auto remaining = capacity;
        while (remaining != 0) {
            --remaining;
            if (entry->next) {
                delete entry->log;
                entry->next = nullptr;
                entry->name.~BSFixedString();
            }
            ++entry;
        }
    } else {
        capacity = 0;
    }
    freeCount = capacity;
    nextFree = capacity;
}

SkyrimVM::~SkyrimVM()
{
    ScriptAllocationScope allocationContext(20);
    auto* activeProfiler = gEnableProfiling ? &profiler : nullptr;
    if (activeProfiler) {
        activeProfiler->Reset();
    }

    UnregisterEventSinks();
    impl->RemoveStatsSink(this);
    auto* sources = ScriptEventSourceHolder::GetSingleton();
    sources->initScriptSource.RemoveEventSink(this);
    userLogMap.Clear();

    StopVirtualMachine(impl);
    saveLoadInterface = nullptr;
    impl.reset();
}
