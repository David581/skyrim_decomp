// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original reconstruction using the cited names and partial base declarations. Stamped as a twin of matched 0xf9fa60 (gamebryo/niparticle/NiPSysVolumeEmitter): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Class spelling follows the qualified Address Library names.
// NiPSysEmitter: STANDIN GUESS(low); base name from the particle emitter hierarchy; its 0x40 bytes after NiPSysModifier are unnamed fields
// Functionb1d030, Ownerb1d030: GUESS(low) STANDIN
// LoadBinary, LinkObject, SaveBinary, LoadBase, LinkBase, SaveBase, linkedObject: GUESS(low) STANDIN
#pragma once
#include "NiPSysVolumeEmitter.h"

class Ownerb1d030 : public NiPSysEmitter
{
public:
    Ownerb1d030();
    ~Ownerb1d030() override = default;
    void LoadBinary(NiStream& stream) override;
    void LinkObject(NiStream& stream) override;
    void SaveBinary(NiStream& stream) override;
    void Functionb1d030(NiAVObject* a_object);

private:
    void LoadBase(NiStream& stream);
    void LinkBase(NiStream& stream);
    void SaveBase(NiStream& stream);
    NiAVObject* linkedObject;  // 70
};
static_assert(sizeof(Ownerb1d030) == 0x78, "measured allocation size");
