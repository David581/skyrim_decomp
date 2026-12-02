// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiPSysSphereEmitter, NiPSysSphereEmitter::NiPSysSphereEmitter: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysVolumeEmitter (stand-in base: size and constructor only), Unk_00, unknown08: GUESS(low)
// unk78: GUESS(low)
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
    std::uint32_t unk78;                   // 78
};
static_assert(offsetof(NiPSysSphereEmitter, unk78) == 0x78, "member position");
