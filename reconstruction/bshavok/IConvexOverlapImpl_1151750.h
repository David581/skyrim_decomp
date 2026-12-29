// Source exposure: mixed (CrashLogger PDB declarations; pinned image listing).
// Code origin: original; written from the pinned image listing and CrashLogger PDB declarations
// SPDX-License-Identifier: CC0-1.0
// IConvexOverlapImpl, IConvexOverlapImpl::ShapeBridge__dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// ShapeBridge, MemoryAllocator, MemoryRouter, g_memoryRouterTlsSlot, TlsGetValue, Slot00, Slot01, BlockFree, pad00, allocator58, unk08, index, ptr, size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);

class MemoryAllocator
{
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void BlockFree(void* ptr, std::int32_t size) = 0;
};

struct MemoryRouter
{
    std::uint8_t pad00[0x58];     // 00
    MemoryAllocator* allocator58; // 58
};
static_assert(offsetof(MemoryRouter, allocator58) == 0x58, "MemoryRouter::allocator58 offset");

extern std::uint32_t g_memoryRouterTlsSlot;

class IConvexOverlapImpl
{
public:
    class ShapeBridge
    {
    public:
        ShapeBridge();  // emission helper for scalar deleting destructor at 0x1151750
        virtual ~ShapeBridge() {}

        static void operator delete(void* ptr)
        {
            auto* router = static_cast<MemoryRouter*>(TlsGetValue(g_memoryRouterTlsSlot));
            // NOTE: original gives back 8 bytes, although the other way to free the object counts 16.
            router->allocator58->BlockFree(ptr, 8);
        }

        std::uint64_t unk08;  // 08
    };
};
static_assert(sizeof(IConvexOverlapImpl::ShapeBridge) == 0x10, "IConvexOverlapImpl::ShapeBridge size");
