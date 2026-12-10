// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling-build symbol names; sibling names).
// Code origin: original, from the pinned image listing.
// NiPSysSphereEmitter, NiPSysSphereEmitter::NiPSysSphereEmitter: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysVolumeEmitter: STANDIN SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); not taken from it, the RTTI base; size and constructor only
// Unk_00, unknown08: GUESS(low)
// m_fEmitterRadius: SYMBOLS(fo4-pdb); a float at 0x78 in that layout, as the constructor's store fits
#pragma once

#include <cstddef>
#include <cstdint>

class NiPSysVolumeEmitter
{
public:
    NiPSysVolumeEmitter();
    virtual void Unk_00();                 // 00
    std::uint8_t unknown08[0x70];          // 08
};
static_assert(sizeof(NiPSysVolumeEmitter) == 0x78, "NiPSysVolumeEmitter extent");

class NiPSysSphereEmitter : public NiPSysVolumeEmitter
{
public:
    NiPSysSphereEmitter();
    void Unk_00() override;                // 00
    float m_fEmitterRadius;                // 78
};
static_assert(offsetof(NiPSysSphereEmitter, m_fEmitterRadius) == 0x78, "member position");
