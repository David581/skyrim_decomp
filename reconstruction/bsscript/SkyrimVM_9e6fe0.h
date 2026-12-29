// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; bsscript/SkyrimVM_9e5840.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// LoadWait: from bsscript/SkyrimVM_9e5840.h, labelled there
// BSStorage, BSStorageDefs, ErrorCode, kNone, ReadValue: from bscore/BSStorage.h, labelled there
// SkyrimVM, SkyrimVM::impl: CRASHLOGGER_PDB(59818@2026.10.24)
// g_waitLimitWarning, g_waitUnderflowWarning, FormatDiagnostic, WaitQueue, WaitCall, ScriptVM, Destroy, Slot01, Slot02, Post, Push, ScriptVM::refCount, deadline, stackID, vm, object, a_flags, a_message, a_level, a_deadline, a_stackID, a_vm, a_call, a_storage, a_now, a_limit, a_queue, a_buffer, a_size, a_format, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "SkyrimVM_9e5840.h"

class ScriptVM
{
public:
    // noexcept: this slot is the destructor, and a destructor does not throw.
    virtual void Destroy(std::uint32_t a_flags) noexcept;
    virtual void Slot01();
    virtual void Slot02();
    virtual void Post(const char* a_message, int a_level);

    long refCount;  // 08
};

struct WaitCall
{
    WaitCall(std::uint32_t a_deadline, std::uint32_t a_stackID, ScriptVM* a_vm) :
        deadline(a_deadline), stackID(a_stackID), vm(a_vm)
    {
        if (vm) {
            // Acquire the shared reference atomically.
            _InterlockedIncrement(&vm->refCount);
        }
    }

    // Lets the machine go; the last holder destroys it.
    ~WaitCall()
    {
        if (auto* object = vm) {
            // The final atomic release owns destruction.
            if (_InterlockedExchangeAdd(&object->refCount, -1) == 1) {
                vm->Destroy(1);
            }
        }
    }

    std::uint32_t deadline;  // 00
    std::uint32_t stackID;   // 04
    ScriptVM* vm;            // 08
};

class WaitQueue
{
public:
    void Push(const WaitCall& a_call);

    char unk00[0x18];  // 00
};

int FormatDiagnostic(char* a_buffer, std::size_t a_size, const char* a_format, ...);
extern const char g_waitLimitWarning[];
extern const char g_waitUnderflowWarning[];
