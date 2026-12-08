// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysData, NiParticlesData: EXE_RTTI
// ResolveAddedParticles, numVertices, addedParticleCount, addedParticlesBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RetireSlot, slot01 to slot26, unk08, unk7E, unk90: GUESS(low)
// unk80: GUESS(low)
#pragma once

#include <cstdint>

class NiParticlesData
{
public:
    virtual ~NiParticlesData();
    virtual void slot01(); virtual void slot02(); virtual void slot03(); virtual void slot04();
    virtual void slot05(); virtual void slot06(); virtual void slot07(); virtual void slot08();
    virtual void slot09(); virtual void slot0A(); virtual void slot0B(); virtual void slot0C();
    virtual void slot0D(); virtual void slot0E(); virtual void slot0F(); virtual void slot10();
    virtual void slot11(); virtual void slot12(); virtual void slot13(); virtual void slot14();
    virtual void slot15(); virtual void slot16(); virtual void slot17(); virtual void slot18();
    virtual void slot19(); virtual void slot1A(); virtual void slot1B(); virtual void slot1C();
    virtual void slot1D(); virtual void slot1E(); virtual void slot1F(); virtual void slot20();
    virtual void slot21(); virtual void slot22(); virtual void slot23(); virtual void slot24();
    virtual void slot25(); virtual void slot26();
    // slot 0x27: frees one particle slot by moving the last live particle into it
    virtual void RetireSlot(std::uint16_t slot);

    std::uint8_t  unk08[0x74];
    // 7C
    std::uint16_t numVertices;
    std::uint16_t unk7E;
    std::uint8_t  unk80[0x10];
};

class NiPSysData : public NiParticlesData
{
public:
    // Folds the particles added during this update into the live range.
    void ResolveAddedParticles();

    std::uint8_t  unk90[0x10];
    // A0
    std::uint16_t addedParticleCount;
    // A2
    std::uint16_t addedParticlesBase;
};
