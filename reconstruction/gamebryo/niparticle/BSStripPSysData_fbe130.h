// Source exposure: binary-analysis (the pinned image listing)
// Code origin: original reconstruction from the pinned image listing
// BSStripPSysData, GetPointLastUpdateTime, StripData, stripData, lastUpdateTime: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct StripData {
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint32_t unk18;
    float lastUpdateTime;
    std::uint64_t unk20;
};
static_assert(offsetof(StripData, lastUpdateTime) == 0x1C, "StripData::lastUpdateTime offset");
static_assert(sizeof(StripData) == 0x28, "StripData size");

class BSStripPSysData {
public:
    float GetPointLastUpdateTime(std::uint16_t a_index) const;

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t unk60;
    std::uint64_t unk68;
    std::uint64_t unk70;
    std::uint64_t unk78;
    std::uint64_t unk80;
    std::uint64_t unk88;
    std::uint64_t unk90;
    std::uint64_t unk98;
    std::uint64_t unkA0;
    StripData* stripData;
};
static_assert(offsetof(BSStripPSysData, stripData) == 0xA8, "BSStripPSysData::stripData offset");
