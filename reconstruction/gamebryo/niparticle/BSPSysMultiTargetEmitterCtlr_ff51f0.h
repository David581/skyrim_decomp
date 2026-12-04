// Source exposure: mixed (the pinned image listing; names from CrashLogger output, RTTI and symbol evidence).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSPSysMultiTargetEmitterCtlr, NiPSysEmitterCtlr, NiPSysModifierCtlr: EXE_RTTI
// BSPSysMultiTargetEmitterCtlr::BSPSysMultiTargetEmitterCtlr: CRASHLOGGER_PDB(59818@2026.10.24)
// pMasterParticleSystem, BSMasterParticleSystem: SYMBOLS(fo4-pdb)
// NiPSysEmitterCtlr::NiPSysEmitterCtlr, BSPSysMultiTargetEmitterCtlr::usEmitterIndex, BSPSysMultiTargetEmitterCtlr::emitterStorage, NiPSysModifierCtlr::unk08, NiPSysEmitterCtlr::unk60, BSPSysMultiTargetEmitterCtlr::unk78, BSPSysMultiTargetEmitterCtlr::unk88: GUESS(low)
#pragma once

#include <cstdint>

class BSMasterParticleSystem;

class NiPSysModifierCtlr
{
public:
    virtual ~NiPSysModifierCtlr();

    // 08
    std::uint8_t unk08[0x58];
};
static_assert(sizeof(NiPSysModifierCtlr) == 0x60, "modifier controller size");

class NiPSysEmitterCtlr : public NiPSysModifierCtlr
{
public:
    explicit NiPSysEmitterCtlr(const char* a_emitterName);
    ~NiPSysEmitterCtlr() override;

    // 60
    std::uint8_t unk60[0x18];
};
static_assert(sizeof(NiPSysEmitterCtlr) == 0x78, "emitter controller size");

class BSPSysMultiTargetEmitterCtlr : public NiPSysEmitterCtlr
{
public:
    BSPSysMultiTargetEmitterCtlr(const char* a_emitterName, BSMasterParticleSystem* a_master, std::uint16_t a_emitterIndex);
    ~BSPSysMultiTargetEmitterCtlr() override;

    // 78
    std::uint8_t unk78[0x8];
    // 80
    void* emitterStorage;
    // 88
    std::uint8_t unk88[0x8];
    // 90
    BSMasterParticleSystem* pMasterParticleSystem;
    // 98
    std::uint16_t usEmitterIndex;
};
