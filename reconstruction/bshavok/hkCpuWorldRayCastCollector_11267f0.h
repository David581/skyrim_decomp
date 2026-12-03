// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// hkCpuWorldRayCastCollector, addBroadPhaseHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// hkBroadPhaseHandle, unk00, unk04, offset05, unk00 to unk20, unk28, CollectTarget: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkBroadPhaseHandle
{
    std::uint32_t unk00;     // 00
    std::uint8_t  unk04;     // 04
    std::int8_t   offset05;  // 05, signed byte offset from this struct to the target
};
static_assert(offsetof(hkBroadPhaseHandle, offset05) == 0x05, "hkBroadPhaseHandle::offset05");

class hkCpuWorldRayCastCollector
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    float         unk28;  // 28

    void  CollectTarget(void* a_out, const std::uint8_t* a_target);
    float addBroadPhaseHandle(const hkBroadPhaseHandle* a_handle);
};
static_assert(offsetof(hkCpuWorldRayCastCollector, unk28) == 0x28, "hkCpuWorldRayCastCollector::unk28");
