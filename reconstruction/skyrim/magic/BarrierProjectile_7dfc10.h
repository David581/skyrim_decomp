// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layout; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BarrierProjectile, CollisionData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// width, collisionData: CRASHLOGGER_PDB(59818@2026.10.24)
// BarrierProjectile::unk40, BarrierProjectile::unk1E4, RemoveCollision, a_element: GUESS(low); the callee releases one element of collisionData and closes the gap
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/magic/ConeProjectile_7e3380.h"

class BarrierProjectile : public Projectile
{
public:
    struct CollisionData;

    virtual ~BarrierProjectile();

    void RemoveCollision(std::uint32_t a_element);  // callee at 0x7dfa20

    std::uint8_t             unk40[0x1A0];   // 40
    float                    width;          // 1E0
    std::uint32_t            unk1E4;         // 1E4
    BSTArray<CollisionData*> collisionData;  // 1E8
};
static_assert(offsetof(BarrierProjectile, collisionData) == 0x1E8, "BarrierProjectile::collisionData offset");
static_assert(sizeof(BarrierProjectile) == 0x200, "the size the deleting destructor frees");
