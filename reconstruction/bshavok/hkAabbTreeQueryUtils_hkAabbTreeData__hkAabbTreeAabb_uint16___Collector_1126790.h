// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkAabbTreeQueryUtils_hkAabbTreeData__hkAabbTreeAabb_uint16___Collector: CRASHLOGGER_PDB(59818@2026.10.24)
// dtor_140E7B790: CRASHLOGGER_PDB(59818@2026.10.24)
// CollectorInput, CollectorBox, sub_141126850, unk00, unk08, unk10, unk18, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Input record; unk20 is read by the function, the rest is unknown and named by offset.
struct CollectorInput
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(offsetof(CollectorInput, unk20) == 0x20, "CollectorInput unk20 offset");

// 8-byte output record filled by the helper; contents unknown, named by offset.
struct CollectorBox
{
    std::uint64_t unk00;  // 00
};
static_assert(sizeof(CollectorBox) == 0x8, "CollectorBox size");

// Helper called with the object 0x10 bytes before this, a box and a value.
void sub_141126850(void* a_self, CollectorBox* a_box, std::uint64_t a_value);

class hkAabbTreeQueryUtils_hkAabbTreeData__hkAabbTreeAabb_uint16___Collector
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    float         unk18;  // 18

    float dtor_140E7B790(const CollectorInput* a_input);
};
static_assert(offsetof(hkAabbTreeQueryUtils_hkAabbTreeData__hkAabbTreeAabb_uint16___Collector, unk18) == 0x18,
              "Collector unk18 offset");
