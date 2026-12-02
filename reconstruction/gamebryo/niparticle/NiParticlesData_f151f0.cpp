// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xf151f0 NiParticlesData::Functionf151f0
// CI hash: 0xf151f0 ?Functionf151f0@NiParticlesData@@QEAAXG@Z
// Adapted bodies: none
#include "NiParticlesData_f151f0.h"

// Stores the smaller of the argument and the word at offset 12 into the word at offset 7C.
void NiParticlesData::Functionf151f0(std::uint16_t a_value)
{
    unk7C = (a_value > unk12) ? unk12 : a_value;
}
