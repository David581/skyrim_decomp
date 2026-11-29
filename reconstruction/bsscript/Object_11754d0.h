// Source exposure: mixed (the listing of the pinned image; names from the sibling declarations used by the adapted body; community declarations).
// Code origin: operator delete adapted from the sibling, its memory manager check read from the listing; the reference count code original from the listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSScript/BSScriptObject.inl:5
// BSScript::Object, BSScript::Object::operator delete, MemoryManager::Instance: SIBLING(fo4-private@1b765c70, author-permission)
// MemoryManager::EnsureInit, MemoryManager::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// g_memoryManager, g_memoryManagerGuard: GUESS(low)
// BSScript::Object::IncRef, ::DecRef, ::type, ::currentState, ::lockStructure, ::handle, ::refCountAndHandleLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VMHandle, VMTypeID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kHandleLock, unk00, unk2C: GUESS(low)
// BSScript::IObjectHandlePolicy, ::HandleIsType, ::IsHandleObjectAvailable, ::EmptyHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ::GetHandleForObject, ::HasParent, ::GetParentHandle, ::GetHandleScriptsMovedFrom: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ::GetObjectForHandle, ::PersistHandle, ::ReleaseHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_objectHandlePolicy, SpinBackoff, SpinBackoff::Pause, SpinBackoff::spins: GUESS(low)
// Sleep: OBSERVED
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

struct MemoryManager
{
    void EnsureInit(std::uint32_t* guard);
    void Deallocate(void* memory, bool aligned);

    static MemoryManager& Instance();
};

extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerGuard;

inline MemoryManager& MemoryManager::Instance()
{
    if (g_memoryManagerGuard != 2) {
        g_memoryManager.EnsureInit(&g_memoryManagerGuard);
    }
    return g_memoryManager;
}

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
    public:
        virtual ~IObjectHandlePolicy();  // 00

        // add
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

    class Object
    {
    public:
        enum : std::uint32_t
        {
            kHandleLock = 0x80000000
        };

        static void operator delete(void* apMemory);  // compared: 0x11754d0

        void          IncRef();  // compared: 0x148eeb0
        std::uint32_t DecRef();  // compared: 0x148ef60

        // members
        std::uint64_t unk00;          // 00
        void*         type;           // 08
        void*         currentState;   // 10
        void*         lockStructure;  // 18
        // volatile: read and written under the spin lock other threads take on refCountAndHandleLock
        volatile VMHandle handle;  // 20
        // volatile: reference count and handle lock bit, changed by other threads with interlocked exchanges
        volatile std::int32_t refCountAndHandleLock;  // 28
        std::uint32_t         unk2C;                  // 2C
    };
    static_assert(sizeof(Object) == 0x30, "BSScript::Object header is 0x30 bytes");
}

// g_objectHandlePolicy: GUESS(low); the VM's object handle policy.
extern BSScript::IObjectHandlePolicy* g_objectHandlePolicy;
