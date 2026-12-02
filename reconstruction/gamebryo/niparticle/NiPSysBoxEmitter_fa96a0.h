// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiPSysBoxEmitter, NiPSysVolumeEmitter: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, width, height, depth: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiPSysVolumeEmitter
{
public:
    NiPSysVolumeEmitter();
    virtual ~NiPSysVolumeEmitter();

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
};
static_assert(sizeof(NiPSysVolumeEmitter) == 0x78, "NiPSysVolumeEmitter size");

class NiPSysBoxEmitter : public NiPSysVolumeEmitter
{
public:
    NiPSysBoxEmitter();
    ~NiPSysBoxEmitter() override;

    float width;
    float height;
    float depth;
};
static_assert(offsetof(NiPSysBoxEmitter, width) == 0x78, "NiPSysBoxEmitter::width offset");
static_assert(offsetof(NiPSysBoxEmitter, height) == 0x7C, "NiPSysBoxEmitter::height offset");
static_assert(offsetof(NiPSysBoxEmitter, depth) == 0x80, "NiPSysBoxEmitter::depth offset");
