// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NiParticleSystem, NiMeshParticleSystem, NiMeshParticleSystem::CopyMembers, time, updateControllers: CRASHLOGGER_PDB(59818@2026.10.24)
// NiParticleSystem::CopyMembers, unk00..unk190: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiParticleSystem
{
public:
    void CopyMembers(NiParticleSystem* a_other);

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
    std::uint64_t unkA8;
    std::uint64_t unkB0;
    std::uint64_t unkB8;
    std::uint64_t unkC0;
    std::uint64_t unkC8;
    std::uint64_t unkD0;
    std::uint64_t unkD8;
    std::uint64_t unkE0;
    std::uint64_t unkE8;
    std::uint64_t unkF0;
    std::uint64_t unkF8;
    std::uint64_t unk100;
    std::uint64_t unk108;
    std::uint64_t unk110;
    std::uint64_t unk118;
    std::uint64_t unk120;
    std::uint64_t unk128;
    std::uint64_t unk130;
    std::uint64_t unk138;
    std::uint64_t unk140;
    std::uint64_t unk148;
    std::uint64_t unk150;
    std::uint64_t unk158;
    std::uint64_t unk160;
    std::uint64_t unk168;
    std::uint64_t unk170;
    std::uint64_t unk178;
    std::uint64_t unk180;
    std::uint64_t unk188;
    std::uint64_t unk190;
};
static_assert(sizeof(NiParticleSystem) == 0x198, "NiParticleSystem size");

class NiMeshParticleSystem : public NiParticleSystem
{
public:
    // The PDB prototype lists no parameter; the bytes take the destination as the second argument.
    void CopyMembers(NiMeshParticleSystem* a_other);

    float time;               // offset 0x198
    bool  updateControllers;  // offset 0x19C
};
static_assert(offsetof(NiMeshParticleSystem, time) == 0x198, "time offset");
static_assert(offsetof(NiMeshParticleSystem, updateControllers) == 0x19C, "updateControllers offset");
static_assert(sizeof(NiMeshParticleSystem) == 0x1A0, "NiMeshParticleSystem size");
