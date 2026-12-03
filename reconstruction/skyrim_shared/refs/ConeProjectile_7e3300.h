// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConeProjectile, BGSProjectile, BGSProjectileData, data, coneSpread, collisionRadius, coneAngleTangent, initialCollisionSphereRadius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ConeProjectile::Function7e3300, baseObject, BGSProjectile::pad00, BGSProjectileData::pad00, ConeProjectile::pad00, pad48: GUESS(low)
#pragma once

#include <cstdint>

struct BGSProjectileData
{
    std::uint8_t pad00[0x68];
    float        coneSpread;       // 68
    float        collisionRadius;  // 6C
};

class BGSProjectile
{
public:
    std::uint8_t      pad00[0x80];
    BGSProjectileData data;  // 80
};

class ConeProjectile
{
public:
    void Function7e3300();  // compared: 0x7e3300

    std::uint8_t   pad00[0x40];
    BGSProjectile* baseObject;  // 40
    std::uint8_t   pad48[0x1A0];
    float          coneAngleTangent;              // 1E8
    float          initialCollisionSphereRadius;  // 1EC
};
