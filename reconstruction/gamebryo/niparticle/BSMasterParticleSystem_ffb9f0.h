// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// UpdateParticleSystemList, BSMasterParticleSystem, particles, index: CRASHLOGGER_PDB(59818@2026.10.24)
// ProcessParticleList, BSTArrayNiParticles, data, capacity, size, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiParticles;

struct BSTArrayNiParticles
{
    NiParticles** data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t pad0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t pad14;     // 14
};
static_assert(sizeof(BSTArrayNiParticles) == 0x18, "BSTArrayNiParticles size");

class BSMasterParticleSystem
{
public:
    void UpdateParticleSystemList();
    void ProcessParticleList(BSTArrayNiParticles*& a_list);

    std::uint64_t unk00[37];           // 00, NiNode base region (0x128 bytes)
    std::uint64_t unk128[3];           // 128, emitterObjs region
    BSTArrayNiParticles particles;     // 140
    std::int32_t index;                // 158
    std::uint32_t unk15C;              // 15C
    std::uint16_t unk160;              // 160
    std::uint16_t maxEmitterObj;       // 162
    std::uint16_t maxParticlesPerFrame; // 164
    bool destroyWhenNotInUse;          // 166
    std::uint8_t pad167;               // 167
};
static_assert(offsetof(BSMasterParticleSystem, particles) == 0x140, "particles offset");
static_assert(offsetof(BSMasterParticleSystem, index) == 0x158, "index offset");
static_assert(sizeof(BSMasterParticleSystem) == 0x168, "BSMasterParticleSystem size");
