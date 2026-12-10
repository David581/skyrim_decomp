// Source exposure: mixed (community headers and names; the pinned image listing).
// Code origin: original body from the pinned image listing and original deleting destructor emitted from the measured allocation size; the declarations are stand-ins.
// SPDX-License-Identifier: CC0-1.0
// 0xefd6e0 BSParticleShaderGeometry::Functionefd6e0
// 0x26d310 BSParticleShaderGeometry::~BSParticleShaderGeometry
// Adapted bodies: none
#include "BSParticleShaderGeometry.h"

// Default constructor. It has no RVA line: it is not a compared function, and no retail address is
// claimed for it. It is defined so that the compiler emits the vftable and, beside it, the compared
// deleting destructor 0x26d310 (cookbook rule 14).
BSParticleShaderGeometry::BSParticleShaderGeometry() = default;

// Body from the pinned image listing; names are stand-ins.
// 0xefd6e0 BSParticleShaderGeometry::Functionefd6e0
// Adapted bodies: none
void* BSParticleShaderGeometry::Functionefd6e0()
{
    spinLock.Lock(0);
    return value160;
}
