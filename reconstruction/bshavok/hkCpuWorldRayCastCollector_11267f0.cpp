// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x11267f0 hkCpuWorldRayCastCollector::addBroadPhaseHandle_140E7B7F0
// CI hash: 0x11267f0 ?addBroadPhaseHandle@hkCpuWorldRayCastCollector@@QEAAMPEBUhkBroadPhaseHandle@@@Z
// Adapted bodies: none
#include "hkCpuWorldRayCastCollector_11267f0.h"

// Computes a target address from the signed byte offset stored in the handle, passes it
// with a local output slot to CollectTarget, and returns the float at offset 0x28 of this object.
float hkCpuWorldRayCastCollector::addBroadPhaseHandle(const hkBroadPhaseHandle* a_handle)
{
    std::uint64_t hit;
    const std::uint8_t* target = reinterpret_cast<const std::uint8_t*>(a_handle) + a_handle->offset05;
    CollectTarget(&hit, target);
    return unk28;
}
