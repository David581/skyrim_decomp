// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original scene data and material methods based on the pinned image. Stamped as a twin of matched 0xf2dae0 (gamebryo/nimain/NiBoxBV_f2dae0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BoxShape: GUESS(low)
// Functionf4ea30, Ownerf4ea30: GUESS(low) STANDIN
// box, SaveBinary, IsSameVolume, Differs: GUESS(low) STANDIN
#pragma once
#include "NiBoxBV_f2dae0.h"

class Ownerf4ea30 : public NiBoundingVolume
{
public:
    void Functionf4ea30(NiStream& stream);
    void SaveBinary(NiStream& stream);
    bool IsSameVolume(const NiBoundingVolume& other) const;
    bool Differs(const NiBoundingVolume& other) const;

private:
    unsigned char pad8[4];
    BoxShape box;
};
