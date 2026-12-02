// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ActorProcess, HighProcessData, locationOffsetByWaterPoint, TESObjectREFR, NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// Function6f6420, high, location, ComputeLocationOffsetByWaterPoint: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3 {
    float x;
    float y;
    float z;
};

struct HighProcessData {
    std::uint64_t unk00[0x4C];
    NiPoint3 locationOffsetByWaterPoint;
};
static_assert(offsetof(HighProcessData, locationOffsetByWaterPoint) == 0x260,
    "HighProcessData::locationOffsetByWaterPoint must be at offset 0x260");

struct TESObjectREFR {
    std::uint64_t unk00[10];
    std::uint32_t unk50;
    NiPoint3 location;

    void ComputeLocationOffsetByWaterPoint(NiPoint3* a_out);
};
static_assert(offsetof(TESObjectREFR, location) == 0x54,
    "TESObjectREFR::location must be at offset 0x54");

class ActorProcess {
public:
    std::uint64_t unk00;
    std::uint64_t unk08;
    HighProcessData* high;

    NiPoint3* Function6f6420(TESObjectREFR* a_refr);
};
static_assert(offsetof(ActorProcess, high) == 0x10,
    "ActorProcess::high must be at offset 0x10");
