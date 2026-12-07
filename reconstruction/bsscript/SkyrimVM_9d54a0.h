// Source exposure: mixed (pinned image listing and labelled names).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kFreeListMask, kInUseBit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BuildReferenceScriptValue, ReferenceLifetime, Slot00, ReleaseReference, AddReference, GetHandleIndex, references, ReferenceForm, ResolvedReference, ReferenceHandle, ReferenceHandleEntry, bits, pointer, value, ReferenceLookup, FindHandle, StackReference, ResolveReference, ReleaseScriptReference, ScriptValue, ScriptValueStorage, type, payload, ReferencePointer, ReferenceLease, Get, kAgeMask, kHandleIndexShift, g_referenceHandleEntries: GUESS(low)
// SkyrimVM (filename only): EXE_RTTI
#pragma once

#include <cstdint>

enum ReferenceHandleBits : std::uint32_t
{
    kFreeListMask = 0x000FFFFF,
    kAgeMask = 0x03F00000,
    kInUseBit = 0x04000000
};

class ReferenceLifetime
{
public:
    enum : std::uint32_t
    {
        kHandleIndexShift = 11
    };

    virtual void Slot00();
    virtual void ReleaseReference();

    std::uint32_t GetHandleIndex() const { return static_cast<std::uint32_t>(references) >> kHandleIndexShift; }

    volatile long references;  // volatile: reference count accessed by atomic operations
};

class ReferenceForm
{
public:
    virtual ~ReferenceForm();

    std::uint8_t unknown08[0x18];  // 08
};

struct ResolvedReference : public ReferenceForm, public ReferenceLifetime  // lifetime at 20
{
};

struct ReferenceHandle
{
    std::uint32_t value;  // 00
};

struct ReferenceHandleEntry
{
    std::uint32_t bits;          // 00
    std::uint32_t unknown04;     // 04
    ReferenceLifetime* pointer;  // 08
};

extern ReferenceHandleEntry g_referenceHandleEntries[kFreeListMask + 1];

class ReferenceLookup
{
public:
    const ReferenceHandle& FindHandle(ReferenceHandle& a_result, std::uint32_t a_id);
};

namespace StackReference
{
    struct ReferencePointer;
    bool ResolveReference(const ReferenceHandle& a_handle, ReferencePointer& a_result);
}

struct ScriptValueStorage
{
    ~ScriptValueStorage() noexcept(false);

    std::uintptr_t type;     // 00
    std::uintptr_t payload;  // 08
};

class ScriptValue : public ScriptValueStorage
{
public:
    ScriptValue(ResolvedReference* a_reference, void* a_type);
    ~ScriptValue() noexcept {}
    ScriptValue& operator=(const ScriptValue& a_other);
};

void BuildReferenceScriptValue(const std::uint32_t& a_id, ReferenceLookup* a_lookup,
    void* a_type, ScriptValue* a_result);

// The batch filename names SkyrimVM. The function itself has a different owner.
class SkyrimVM
{
};
