// Source exposure: mixed (pinned image listing and labelled names).
// Code origin: original reconstruction.
// 0x9d54a0 BuildReferenceScriptValue
// Adapted bodies: none
#include "SkyrimVM_9d54a0.h"

#include <intrin.h>

namespace StackReference
{
    // Drops one reference and lets the object delete itself with the last one.
    void ReleaseScriptReference(ResolvedReference* a_reference)
    {
        if (a_reference) {
            auto& lifetime = static_cast<ReferenceLifetime&>(*a_reference);
            constexpr unsigned refCountMask = 0x3FF;
            // Atomic decrement; the low bits hold the count.
            if (((_InterlockedExchangeAdd(&lifetime.references, -1) - 1) & refCountMask) == 0) {
                lifetime.ReleaseReference();
            }
        }
    }

    struct ReferencePointer
    {
        ResolvedReference* reference = nullptr;

        ~ReferencePointer() { ReleaseScriptReference(reference); }

        // Holds a new object, taking a reference on it and dropping the old one.
        ReferencePointer& operator=(ResolvedReference* a_reference)
        {
            ResolvedReference* const previous = reference;
            if (previous != a_reference) {
                if (a_reference) {
                    // Atomic increment of the shared count.
                    _InterlockedIncrement(&static_cast<ReferenceLifetime*>(a_reference)->references);
                }
                reference = a_reference;
                ReleaseScriptReference(previous);
            }
            return *this;
        }
    };

    // Looks the handle up in the handle table; the result is cleared when the slot is
    // free, reused by a later object, or names another index.
    // noinline: out-of-line calls to this helper in the pinned image
    __declspec(noinline) bool ResolveReference(const ReferenceHandle& a_handle, ReferencePointer& a_result)
    {
        const std::uint32_t handle = a_handle.value;
        if (handle != 0) {
            const std::uint32_t index = handle & kFreeListMask;
            const std::uint32_t age = handle & kAgeMask;
            const ReferenceHandleEntry& entry = g_referenceHandleEntries[index];
            a_result = static_cast<ResolvedReference*>(entry.pointer);
            if ((entry.bits & kInUseBit) == 0 || (entry.bits & kAgeMask) != age ||
                a_result.reference->GetHandleIndex() != index) {
                a_result = nullptr;
            }
        } else {
            a_result = nullptr;
        }
        return a_result.reference != nullptr;
    }

    struct ReferenceLease : ReferencePointer
    {
        explicit ReferenceLease(const ReferenceHandle& a_handle)
        {
            ResolveReference(a_handle, *this);
        }

        ~ReferenceLease() noexcept {}

        ResolvedReference* Get() const noexcept { return reference; }
    };
}

// Resolves the reference behind an id and stores it in a script value.
void BuildReferenceScriptValue(const std::uint32_t& a_id, ReferenceLookup* a_lookup,
    void* a_type, ScriptValue* a_result)
{
    const auto reference = [&] {
        ReferenceHandle handle;
        return StackReference::ReferenceLease(a_lookup->FindHandle(handle, a_id));
    }();
    const ScriptValue value(reference.Get(), a_type);
    *a_result = value;
}
