// Source exposure: mixed (pinned image listing; community declarations).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript::Object, ::GetHandle, ::handle, ::refCountAndHandleLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScript::IObjectHandlePolicy, ::EmptyHandle, VMHandle, VMTypeID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Object::GetHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// Sleep: OBSERVED
// g_objectHandlePolicy, SpinBackoff, SpinBackoff::Pause, SpinBackoff::spins, HandleLockWord, unk00, unk2C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

using VMHandle = std::uint64_t;
using VMTypeID = std::uint32_t;

// Backs off while another thread holds a lock: yields first, then sleeps.
class SpinBackoff
{
public:
    SpinBackoff() : spins() {}

    void Pause()
    {
        if (spins < 10000) {
            ++spins;
            ::Sleep(0);
        } else {
            ::Sleep(1);
        }
    }

private:
    std::uint32_t spins;
};

namespace BSScript
{
    struct IObjectHandlePolicy
    {
        virtual ~IObjectHandlePolicy();                                                           // 00
        virtual bool     HandleIsType(VMTypeID a_typeID, VMHandle a_handle) const = 0;            // 01
        virtual bool     IsHandleObjectAvailable(VMHandle a_handle) const = 0;                    // 02
        virtual VMHandle EmptyHandle() const = 0;                                                 // 03
        virtual VMHandle GetHandleForObject(VMTypeID a_typeID, const void* a_srcData) const = 0;  // 04
        virtual bool     HasParent(VMHandle a_handle) const = 0;                                  // 05
        virtual VMHandle GetParentHandle(VMHandle a_handle) const = 0;                            // 06
        virtual VMHandle GetHandleScriptsMovedFrom(VMHandle a_handle) const = 0;                  // 07
        virtual void*    GetObjectForHandle(VMTypeID a_typeID, VMHandle a_handle) const = 0;      // 08
        virtual void     PersistHandle(VMHandle a_handle) = 0;                                    // 09
        virtual void     ReleaseHandle(VMHandle a_handle) = 0;                                    // 0A
    };

    union HandleLockWord
    {
        std::int32_t raw;
        struct
        {
            std::uint32_t refCount : 31;
            std::uint32_t handleLock : 1;
        };
    };

    class Object
    {
    public:
        VMHandle GetHandle() const;  // compared: 0x148e250

        std::uint64_t unk00[4];               // 00
        // volatile: read and written under the spin lock on refCountAndHandleLock
        volatile VMHandle handle;             // 20
        // volatile: spin lock bit and count modified across threads via interlocked compare-exchange
        mutable volatile std::int32_t refCountAndHandleLock;  // 28
        std::uint32_t unk2C;                  // 2C
    };
    static_assert(offsetof(Object, handle) == 0x20, "handle offset");
    static_assert(offsetof(Object, refCountAndHandleLock) == 0x28, "refCountAndHandleLock offset");
    static_assert(sizeof(Object) == 0x30, "Object size");
}

extern BSScript::IObjectHandlePolicy* g_objectHandlePolicy;
