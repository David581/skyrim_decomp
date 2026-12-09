// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSMultiStreamInstanceTriShape, BSMultiBoundAABB, BSMultiBoundShape, NiObject, NiRefObject: EXE_RTTI
// BSMultiStreamInstanceTriShape::RemoveGroup, InstanceGroup, instanceGroups, _data, _capacity, _size, activeGroupCount, vertexBuffer, VertexBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// g_refObjectCount331c620, g_groupLock332e210, g_geometryRenderer331d7c0, GeometryRenderer331d7c0, ReleaseVertexBuffer, RendererSlot00 to RendererSlot1E, GroupLockGuard, held, bound, boundGap18, gap10, GroupArray, slot, gap00, gap178, gap0C, gap14, gap16C, gap48, groupIndex, buffer, milliseconds: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds);

// Number of live reference-counted objects.
extern volatile long g_refObjectCount331c620;

// Guards the instance groups of every multi-stream shape.
extern long g_groupLock332e210;

class VertexBuffer;

class GeometryRenderer331d7c0
{
public:
    virtual void RendererSlot00();
    virtual void RendererSlot01();
    virtual void RendererSlot02();
    virtual void RendererSlot03();
    virtual void RendererSlot04();
    virtual void RendererSlot05();
    virtual void RendererSlot06();
    virtual void RendererSlot07();
    virtual void RendererSlot08();
    virtual void RendererSlot09();
    virtual void RendererSlot0A();
    virtual void RendererSlot0B();
    virtual void RendererSlot0C();
    virtual void RendererSlot0D();
    virtual void RendererSlot0E();
    virtual void RendererSlot0F();
    virtual void RendererSlot10();
    virtual void RendererSlot11();
    virtual void RendererSlot12();
    virtual void RendererSlot13();
    virtual void RendererSlot14();
    virtual void RendererSlot15();
    virtual void RendererSlot16();
    virtual void RendererSlot17();
    virtual void RendererSlot18();
    virtual void RendererSlot19();
    virtual void RendererSlot1A();
    virtual void RendererSlot1B();
    virtual void RendererSlot1C();
    virtual void RendererSlot1D();
    virtual void RendererSlot1E();
    virtual void ReleaseVertexBuffer(VertexBuffer* buffer);
};

extern GeometryRenderer331d7c0* g_geometryRenderer331d7c0;

class NiRefObject
{
public:
    NiRefObject();
    virtual ~NiRefObject()
    {
        // the live-object count is shared across threads
        _InterlockedDecrement(&g_refObjectCount331c620);
    }

    // 08
    std::uint32_t refCount;
    std::uint32_t gap0C;
};

class NiObject : public NiRefObject
{
public:
    NiObject();
};

class BSMultiBoundShape : public NiObject
{
public:
    BSMultiBoundShape();

    std::uint8_t gap10[0x8];
};

class BSMultiBoundAABB : public BSMultiBoundShape
{
public:
    BSMultiBoundAABB();

    std::uint8_t boundGap18[0x28];
};
static_assert(0x40 == sizeof(BSMultiBoundAABB), "bound box size");

// Holds the group lock for its lifetime; waiters yield their time slice.
class GroupLockGuard
{
public:
    explicit GroupLockGuard(long& lock) : held(lock)
    {
        while (_InterlockedCompareExchange(&held, 1, 0) != 0) {  // atomic test and set of the lock word
            Sleep(0);
        }
        // finish taking the lock before touching the groups
        _mm_mfence();
    }

    ~GroupLockGuard()
    {
        held = 0;
        // publish the release before later accesses
        _mm_mfence();
    }

    GroupLockGuard(const GroupLockGuard&) = delete;
    GroupLockGuard& operator=(const GroupLockGuard&) = delete;

private:
    long& held;
};

class BSMultiStreamInstanceTriShape
{
public:
    // One batch of instances with its own vertex buffer.
    struct InstanceGroup
    {
        ~InstanceGroup()
        {
            g_geometryRenderer331d7c0->ReleaseVertexBuffer(vertexBuffer);
        }

        BSMultiBoundAABB bound;
        // 40
        VertexBuffer* vertexBuffer;
        std::uint8_t gap48[0x10];
    };
    static_assert(0x58 == sizeof(InstanceGroup), "instance group size");

    void RemoveGroup(std::uint32_t groupIndex);

    // An array of group pointers: data, capacity, then the element count.
    struct GroupArray
    {
        InstanceGroup*& operator[](std::uint32_t slot) { return _data[slot]; }

        InstanceGroup** _data;
        std::uint32_t _capacity;
        std::uint32_t gap0C;
        // 10
        std::uint32_t _size;
        std::uint32_t gap14;
    };

    std::uint8_t gap00[0x160];
    // 160
    GroupArray instanceGroups;
    std::uint8_t gap178[0x20];
    // 198
    std::uint32_t activeGroupCount;
};
static_assert(0x160 == offsetof(BSMultiStreamInstanceTriShape, instanceGroups), "group array");
static_assert(0x198 == offsetof(BSMultiStreamInstanceTriShape, activeGroupCount), "active group count");
