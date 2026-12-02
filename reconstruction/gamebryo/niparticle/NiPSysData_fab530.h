// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiPSysData, NiParticlesData, NiParticleInfo, particleInfo, rotationSpeeds, addedParticleCount, addedParticlesBase: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08..unk88: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct NiParticleInfo;

class NiParticlesData
{
public:
    NiParticlesData();
    virtual ~NiParticlesData();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
};
static_assert(sizeof(NiParticlesData) == 0x90, "NiParticlesData size");

class NiPSysData : public NiParticlesData
{
public:
    NiPSysData();

    NiParticleInfo* particleInfo;        // 90
    float*          rotationSpeeds;      // 98
    std::uint16_t   addedParticleCount;  // A0
    std::uint16_t   addedParticlesBase;  // A2
};
static_assert(offsetof(NiPSysData, particleInfo) == 0x90, "NiPSysData::particleInfo offset");
static_assert(offsetof(NiPSysData, rotationSpeeds) == 0x98, "NiPSysData::rotationSpeeds offset");
static_assert(offsetof(NiPSysData, addedParticleCount) == 0xA0, "NiPSysData::addedParticleCount offset");
static_assert(offsetof(NiPSysData, addedParticlesBase) == 0xA2, "NiPSysData::addedParticlesBase offset");
static_assert(sizeof(NiPSysData) == 0xA8, "NiPSysData size");
