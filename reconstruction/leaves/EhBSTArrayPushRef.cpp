// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from pinned-image container patterns. Adapted bodies: none.
// Container helper callees, strides, offsets and unwind targets: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// BSTArray (in the unit name and comments): CRASHLOGGER_PDB(59818@2026.10.24); the container family these functions handle
// 0x201ba0 EhBSTArrayPushRef::Host_201ba0::PushRef
// CI hash: 0x201ba0 ?PushRef@Host_201ba0@EhBSTArrayPushRef@@QEAAIPEAURef_201ba0@2@@Z
// 0x222820 EhBSTArrayPushRef::Host_222820::PushRef
// CI hash: 0x222820 ?PushRef@Host_222820@EhBSTArrayPushRef@@QEAAIPEAURef_222820@2@@Z
// 0x2db7c0 EhBSTArrayPushRef::Host_2db7c0::PushRef
// CI hash: 0x2db7c0 ?PushRef@Host_2db7c0@EhBSTArrayPushRef@@QEAAIPEAURef_2db7c0@2@@Z
// 0x4b4880 EhBSTArrayPushRef::Host_4b4880::PushRef
// CI hash: 0x4b4880 ?PushRef@Host_4b4880@EhBSTArrayPushRef@@QEAAIPEAURef_4b4880@2@@Z
// 0x522560 EhBSTArrayPushRef::Host_522560::PushRef
// CI hash: 0x522560 ?PushRef@Host_522560@EhBSTArrayPushRef@@QEAAIPEAURef_522560@2@@Z
// 0x65fba0 EhBSTArrayPushRef::Host_65fba0::PushRef
// CI hash: 0x65fba0 ?PushRef@Host_65fba0@EhBSTArrayPushRef@@QEAAIPEAURef_65fba0@2@@Z
// 0x789c50 EhBSTArrayPushRef::Host_789c50::PushRef
// CI hash: 0x789c50 ?PushRef@Host_789c50@EhBSTArrayPushRef@@QEAAIPEAURef_789c50@2@@Z
// 0x916ba0 EhBSTArrayPushRef::Host_916ba0::PushRef
// CI hash: 0x916ba0 ?PushRef@Host_916ba0@EhBSTArrayPushRef@@QEAAIPEAURef_916ba0@2@@Z
// 0x980fd0 EhBSTArrayPushRef::Host_980fd0::PushRef
// CI hash: 0x980fd0 ?PushRef@Host_980fd0@EhBSTArrayPushRef@@QEAAIPEAURef_980fd0@2@@Z
#include "EhBSTArrayPushRef.h"

// Append refcounted pointer (refCount +0x8) to BSTArray.
std::uint32_t EhBSTArrayPushRef::Host_201ba0::PushRef(Ref_201ba0* obj)
{
    std::uint32_t idx;
    {
        Functor f(this);
        idx = base.AppendSlot(f, alloc.capacity, 8u);
    }
    if (idx != kNoSlot) {
        static_cast<Ref_201ba0**>(alloc.data)[idx] = obj;
        if (obj) {
            _InterlockedIncrement(&obj->refCount);  // atomic refcount increment
        }
    }
    return idx;
}

// Append refcounted pointer (refCount +0x8) to BSTArray.
std::uint32_t EhBSTArrayPushRef::Host_222820::PushRef(Ref_222820* obj)
{
    std::uint32_t idx;
    {
        Functor f(this);
        idx = base.AppendSlot(f, alloc.capacity, 8u);
    }
    if (idx != kNoSlot) {
        static_cast<Ref_222820**>(alloc.data)[idx] = obj;
        if (obj) {
            _InterlockedIncrement(&obj->refCount);  // atomic refcount increment
        }
    }
    return idx;
}

// Append refcounted pointer (refCount +0x28) to BSTArray.
std::uint32_t EhBSTArrayPushRef::Host_2db7c0::PushRef(Ref_2db7c0* obj)
{
    std::uint32_t idx;
    {
        Functor f(this);
        idx = base.AppendSlot(f, alloc.capacity, 8u);
    }
    if (idx != kNoSlot) {
        static_cast<Ref_2db7c0**>(alloc.data)[idx] = obj;
        if (obj) {
            _InterlockedIncrement(&obj->refCount);  // atomic refcount increment
        }
    }
    return idx;
}

// Append refcounted pointer (refCount +0x8) to BSTArray.
std::uint32_t EhBSTArrayPushRef::Host_4b4880::PushRef(Ref_4b4880* obj)
{
    std::uint32_t idx;
    {
        Functor f(this);
        idx = base.AppendSlot(f, alloc.capacity, 8u);
    }
    if (idx != kNoSlot) {
        static_cast<Ref_4b4880**>(alloc.data)[idx] = obj;
        if (obj) {
            _InterlockedIncrement(&obj->refCount);  // atomic refcount increment
        }
    }
    return idx;
}

// Append refcounted pointer (refCount +0x8) to BSTArray.
std::uint32_t EhBSTArrayPushRef::Host_522560::PushRef(Ref_522560* obj)
{
    std::uint32_t idx;
    {
        Functor f(this);
        idx = base.AppendSlot(f, alloc.capacity, 8u);
    }
    if (idx != kNoSlot) {
        static_cast<Ref_522560**>(alloc.data)[idx] = obj;
        if (obj) {
            _InterlockedIncrement(&obj->refCount);  // atomic refcount increment
        }
    }
    return idx;
}

// Append refcounted pointer (refCount +0x8) to BSTArray.
std::uint32_t EhBSTArrayPushRef::Host_65fba0::PushRef(Ref_65fba0* obj)
{
    std::uint32_t idx;
    {
        Functor f(this);
        idx = base.AppendSlot(f, alloc.capacity, 8u);
    }
    if (idx != kNoSlot) {
        static_cast<Ref_65fba0**>(alloc.data)[idx] = obj;
        if (obj) {
            _InterlockedIncrement(&obj->refCount);  // atomic refcount increment
        }
    }
    return idx;
}

// Append refcounted pointer (refCount +0x8) to BSTArray.
std::uint32_t EhBSTArrayPushRef::Host_789c50::PushRef(Ref_789c50* obj)
{
    std::uint32_t idx;
    {
        Functor f(this);
        idx = base.AppendSlot(f, alloc.capacity, 8u);
    }
    if (idx != kNoSlot) {
        static_cast<Ref_789c50**>(alloc.data)[idx] = obj;
        if (obj) {
            _InterlockedIncrement(&obj->refCount);  // atomic refcount increment
        }
    }
    return idx;
}

// Append refcounted pointer (refCount +0x8) to BSTArray.
std::uint32_t EhBSTArrayPushRef::Host_916ba0::PushRef(Ref_916ba0* obj)
{
    std::uint32_t idx;
    {
        Functor f(this);
        idx = base.AppendSlot(f, alloc.capacity, 8u);
    }
    if (idx != kNoSlot) {
        static_cast<Ref_916ba0**>(alloc.data)[idx] = obj;
        if (obj) {
            _InterlockedIncrement(&obj->refCount);  // atomic refcount increment
        }
    }
    return idx;
}

// Append refcounted pointer (refCount +0x20) to BSTArray.
std::uint32_t EhBSTArrayPushRef::Host_980fd0::PushRef(Ref_980fd0* obj)
{
    std::uint32_t idx;
    {
        Functor f(this);
        idx = base.AppendSlot(f, alloc.capacity, 8u);
    }
    if (idx != kNoSlot) {
        static_cast<Ref_980fd0**>(alloc.data)[idx] = obj;
        if (obj) {
            _InterlockedIncrement(&obj->refCount);  // atomic refcount increment
        }
    }
    return idx;
}
