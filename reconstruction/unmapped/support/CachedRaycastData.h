// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// CachedRaycastData: GUESS(low)
// RaycastResult: STANDIN GUESS(low)
// CachedRaycastData::castRay_1404E8A00: CRASHLOGGER_PDB(59818@2026.10.24)
// Slot00, Slot01, Slot02, unk00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct RaycastResult
{
    std::uint64_t unk00[2];
};
static_assert(sizeof(RaycastResult) == 0x10, "RaycastResult is 0x10 bytes");

class CachedRaycastData
{
public:
    virtual void          Slot00();
    virtual void          Slot01();
    virtual RaycastResult Slot02(void* a, void* b, void* c, void* d);  // vtable +0x10

    // Forwards a raycast request to virtual slot 2 and returns its result.
    RaycastResult castRay_1404E8A00(void* a, void* b, void*, void* c, void* d);  // compared: 0x54b1e0
};
