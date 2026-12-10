// Source exposure: mixed (pinned image and cited community names).
// Code origin: original stand-in declarations; the class size is the measured allocation size.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xefd6e0 BSParticleShaderGeometry::Functionefd6e0
// 0x26d310 BSParticleShaderGeometry::~BSParticleShaderGeometry
// BSParticleShaderGeometry: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); name only, the layout here is a stand-in
// BSParticleShaderGeometry::~BSParticleShaderGeometry: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the list writes it as dtor
// Functionefd6e0: GUESS(low) STANDIN
#pragma once

#include "../bscore/BSSpinLock.h"
#include <cstdint>

// value160, spinLock: GUESS(low)
class BSParticleShaderGeometry
{
public:
    BSParticleShaderGeometry();
    virtual ~BSParticleShaderGeometry();
    void* Functionefd6e0();

private:
    std::uint8_t unk08[0x158];      // 08
    void* value160;                 // 160
    BSSpinLock spinLock;            // 168
    std::uint8_t unk170[0x10];      // 170
};
static_assert(sizeof(BSParticleShaderGeometry) == 0x180, "measured allocation size");
