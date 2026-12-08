// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xffb1f0 BSMasterParticleSystem::LoadBinary
// Adapted bodies: none
#include "BSMasterParticleSystem_ffb1f0.h"

static void ReadShort(NiBinaryStream* binary, std::uint16_t& destination)
{
    std::uint32_t width = sizeof(destination);
    const std::uint32_t transferred = binary->readFn(binary, &destination, sizeof(destination), &width, 1);
    binary->absoluteCurrentPos += transferred;
}

void BSMasterParticleSystem::LoadBinary(NiStream& stream)
{
    NiNode::LoadBinary(stream);
    ReadShort(stream.iStr, maxEmitterObj);
    return FinishNodeLoadee51a0(stream);
}
