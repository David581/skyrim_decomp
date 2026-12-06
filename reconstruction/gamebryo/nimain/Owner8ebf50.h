// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: twin of the matched 0x3adc50 (reconstruction/gamebryo/nimain/Owner3adc50.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function8ebf50, Owner8ebf50: GUESS(low) STANDIN
// Volume8ebf50, Shape8ebf50, LoadBinary: GUESS(low) STANDIN; the two called functions differ from the twin's and are not identified
// box, SaveBinary, IsSameVolume, Differs: GUESS(low) STANDIN
// Class names and folder are inherited from the matched twin at 0x3adc50 only; they are not established for this address.
#pragma once
#include "NiBoundingVolume_f25b40.h"

class Volume8ebf50 : public NiBoundingVolume
{
public:
    void LoadBinary(NiStream& stream);
};

class Shape8ebf50
{
public:
    void LoadBinary(NiStream& stream);
};

class Owner8ebf50 : public Volume8ebf50
{
public:
    std::uint8_t unk08[0x30];
    void Function8ebf50(NiStream& stream);
    void SaveBinary(NiStream& stream);
    bool IsSameVolume(const NiBoundingVolume& other) const;
    bool Differs(const NiBoundingVolume& other) const;

private:
    Shape8ebf50 box;
};
