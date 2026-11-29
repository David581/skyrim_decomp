// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction written from the listing; the lock state layout and imports are local stand-ins
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaa26b0 hkReferencedObject::AddReference
// 0xaa2770 hkReferencedObject::RemoveReference
// Adapted bodies: none
#include "hkReferencedObject_aa26b0.h"

// TlsGetValue, TlsSetValue, EnterCriticalSection, LeaveCriticalSection: OBSERVED; Win32 imports of the target
// CRITICAL_SECTION: OBSERVED; Win32 type, local stand-in declaration
// LockState, g_lockState, g_lockTlsIndex: GUESS(low); local stand-ins for the lock state
struct CRITICAL_SECTION
{
    void* debugInfo;
    long lockCount;
    long recursionCount;
    void* owningThread;
    void* lockSemaphore;
    std::uintptr_t spinCount;
};
static_assert(sizeof(CRITICAL_SECTION) == 0x28, "CRITICAL_SECTION size");

// value, count, section: GUESS(low)
struct LockState
{
    std::uint8_t unknown00[0x10];
    std::uint32_t value;
    std::int32_t count;
    std::uint8_t unknown18[0x10];
    CRITICAL_SECTION section;
};

extern LockState* g_lockState;
extern std::uint32_t g_lockTlsIndex;

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long a_index, void* a_value);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* a_section);

// kLockModeAuto, kLockOwnerTag, IsLockHeld, LockReferences, UnlockReferences: GUESS(low)
// The lock mode under which reference counts are guarded by the shared lock.
constexpr std::uint32_t kLockModeAuto = 1;
// The thread-local value a thread stores while it holds the shared lock.
constexpr std::uint32_t kLockOwnerTag = 0x23df4554;

// hot path: Havok force-inlines its reference lock helpers into every reference-count update
static __forceinline bool IsLockHeld()
{
    return static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(TlsGetValue(g_lockTlsIndex))) == kLockOwnerTag;
}

// The shared lock is recursive per thread: a thread that already holds it only counts the extra entry.
// hot path: Havok force-inlines its reference lock helpers into every reference-count update
static __forceinline void LockReferences(LockState* a_state)
{
    if (IsLockHeld()) {
        ++a_state->count;
    } else {
        EnterCriticalSection(&a_state->section);
        a_state->count = 1;
        TlsSetValue(g_lockTlsIndex, reinterpret_cast<void*>(static_cast<std::uintptr_t>(kLockOwnerTag)));
    }
}

// hot path: Havok force-inlines its reference lock helpers into every reference-count update
static __forceinline void UnlockReferences(LockState* a_state)
{
    if (--a_state->count <= 0) {
        TlsSetValue(g_lockTlsIndex, nullptr);
        LeaveCriticalSection(&a_state->section);
    }
}

// Objects with no recorded allocation size are not reference counted.
void hkReferencedObject::AddReference()
{
    if (memSizeAndFlags != 0) {
        LockState* state = g_lockState;
        if (state->value == kLockModeAuto && !IsLockHeld()) {
            LockReferences(state);
            ++referenceCount;
            UnlockReferences(state);
        } else {
            ++referenceCount;
        }
    }
}

// The last reference is dropped without taking the lock, since no other owner remains.
void hkReferencedObject::RemoveReference()
{
    if (memSizeAndFlags != 0) {
        if (referenceCount == 1) {
            referenceCount = 0;
            delete this;
            return;
        }

        int previousCount;
        LockState* state = g_lockState;
        if (state->value == kLockModeAuto && !IsLockHeld()) {
            LockReferences(state);
            previousCount = referenceCount;
            referenceCount = static_cast<std::int16_t>(previousCount - 1);
            UnlockReferences(state);
        } else {
            previousCount = referenceCount;
            referenceCount = static_cast<std::int16_t>(previousCount - 1);
        }
        if (previousCount == 1) {
            delete this;
        }
    }
}
