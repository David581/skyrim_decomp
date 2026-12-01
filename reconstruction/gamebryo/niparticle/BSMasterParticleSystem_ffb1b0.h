// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiNode, BSMasterParticleSystem, maxEmitterObj: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CopyChildTransformsAndCollision: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionffb1b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode {
public:
    void CopyChildTransformsAndCollision(NiNode* a_dest);

    std::uint64_t unk00[0x25];
};

class BSMasterParticleSystem : public NiNode {
public:
    void Functionffb1b0(BSMasterParticleSystem* a_dest);

    std::uint64_t unk128[7];
    std::uint16_t unk160;
    std::uint16_t maxEmitterObj;
};

static_assert(offsetof(BSMasterParticleSystem, maxEmitterObj) == 0x162,
              "BSMasterParticleSystem::maxEmitterObj must be at 0x162");
