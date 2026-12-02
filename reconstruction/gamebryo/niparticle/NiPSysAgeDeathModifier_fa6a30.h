// Source exposure: mixed (the pinned image listing; sibling-symbol layout).
// Code origin: original reconstruction from the pinned image listing.
// NiPSysAgeDeathModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysModifier, NiPSysModifier::NiPSysModifier: OBSERVED
// m_bSpawnOnDeath, m_pkSpawnModifier, NiPSysSpawnModifier: SYMBOLS(fo4-pdb)
// unk08, unk10, unk18, unk20, unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiPSysSpawnModifier;

class NiPSysModifier
{
public:
    NiPSysModifier();
    virtual ~NiPSysModifier();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
};
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

class NiPSysAgeDeathModifier : public NiPSysModifier
{
public:
    NiPSysAgeDeathModifier();
    ~NiPSysAgeDeathModifier() override;

    bool                 m_bSpawnOnDeath;
    NiPSysSpawnModifier* m_pkSpawnModifier;
};
static_assert(offsetof(NiPSysAgeDeathModifier, m_bSpawnOnDeath) == 0x30, "m_bSpawnOnDeath offset");
static_assert(offsetof(NiPSysAgeDeathModifier, m_pkSpawnModifier) == 0x38, "m_pkSpawnModifier offset");
