// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NiParticleSystem, NiMeshParticleSystem, NiMeshParticleSystem::CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// NiParticleSystem::CopyMembers, unk00, unk198, unk19C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiParticleSystem
{
public:
    void CopyMembers(NiParticleSystem* a_other);  // offset 0x00

    std::uint8_t unk00[0x198];  // offset 0x00, size 0x198 of the base class
};
static_assert(sizeof(NiParticleSystem) == 0x198, "NiParticleSystem size");

class NiMeshParticleSystem : public NiParticleSystem
{
public:
    void CopyMembers(NiMeshParticleSystem* a_other);  // offset 0x198

    std::uint32_t unk198;  // offset 0x198
    std::uint8_t  unk19C;  // offset 0x19C
};
static_assert(sizeof(NiMeshParticleSystem) == 0x1A0, "NiMeshParticleSystem size");
