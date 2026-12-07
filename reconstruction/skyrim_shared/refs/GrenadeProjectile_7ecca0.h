// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GrenadeProjectile::Handle3DLoaded: CRASHLOGGER_PDB(59818@2026.10.24)
// GrenadeProjectile, Projectile: EXE_RTTI
// Projectile::Handle3DLoaded: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declaration only, the owner of the base call is taken from it and the real vtable slot is not established, so both are plain members here
// Projectile::head00, Projectile::baseObject, Projectile::gap48, Projectile::stateBits1D4, ProjectileBase7ecca0, ProjectileBase7ecca0::head00, ProjectileBase7ecca0::typeBits, TestBit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

inline bool TestBit(std::uint32_t a_word, std::uint32_t a_bit)
{
    return ((a_word >> a_bit) & 1u) != 0;
}

struct ProjectileBase7ecca0
{
    std::uint8_t  head00[0x80];
    std::uint32_t typeBits;
};

class Projectile
{
public:
    void Handle3DLoaded();

    std::uint8_t          head00[0x40];
    ProjectileBase7ecca0* baseObject;
    std::uint8_t          gap48[0x1D4 - 0x48];
    std::uint32_t         stateBits1D4;
};
static_assert(offsetof(Projectile, stateBits1D4) == 0x1D4, "flag word offset");

class GrenadeProjectile : public Projectile
{
public:
    void Handle3DLoaded();
};
