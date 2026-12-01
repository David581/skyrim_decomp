// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// TESGrass, TESGrassPrimaryBase, TESGrassSecondaryBase: CRASHLOGGER_PDB(59818@2026.10.24); sizes from the PDB TESGrass, TESBoundObject, TESModel
// unk08, unk10, unk18, unk20, unk28, modelName08, textures10, addons18, numTextures20, numAddons22, pad24, data58, data60, data68, data70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// First base, 0x30 bytes (the PDB's TESBoundObject); only the vtable pointer is known.
class TESGrassPrimaryBase
{
public:
    virtual ~TESGrassPrimaryBase();
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
};

// Second base, 0x28 bytes at offset 0x30 (the PDB's TESModel).
class TESGrassSecondaryBase
{
public:
    virtual ~TESGrassSecondaryBase();
    std::uint64_t modelName08;
    std::uint64_t textures10;
    std::uint64_t addons18;
    std::uint16_t numTextures20;
    std::uint16_t numAddons22;
    std::uint32_t pad24;
};

class TESGrass : public TESGrassPrimaryBase, public TESGrassSecondaryBase
{
public:
    TESGrass();
    ~TESGrass() override;

    std::uint64_t data58;  // GRASS_DATA, 0x20 bytes
    std::uint64_t data60;
    std::uint64_t data68;
    std::uint64_t data70;
};

static_assert(offsetof(TESGrass, modelName08) == 0x38, "TESModel base at 0x30");
static_assert(offsetof(TESGrass, data58) == 0x58, "GRASS_DATA at 0x58");
static_assert(sizeof(TESGrass) == 0x78, "TESGrass size differs from the PDB");
