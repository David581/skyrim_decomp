// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ArrowProjectile, Projectile: EXE_RTTI
// ArrowProjectile::WriteToSaveGame_140732240: CRASHLOGGER_PDB(59818@2026.10.24); the name carries a stale address suffix
// SaveBufferStand, ProjectileLinkStand, SaveProjectileBase7f4d70, WriteLink639b00, IsStale1e6010, baseBytes, unk1E8, unk1F0, linkedRef, shooterLink: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ProjectileLinkStand
{
    bool IsStale1e6010();
};

struct SaveBufferStand
{
    void WriteLink639b00(ProjectileLinkStand* link, bool flag);
};

class Projectile
{
public:
    void SaveProjectileBase7f4d70(SaveBufferStand* buffer);

    std::uint8_t baseBytes[0x1E8];
};

class ArrowProjectile : public Projectile
{
public:
    void WriteToSaveGame_140732240(SaveBufferStand* buffer);

    ProjectileLinkStand* linkedRef;
    ProjectileLinkStand* shooterLink;
};
static_assert(offsetof(ArrowProjectile, linkedRef) == 0x1E8, "linkedRef sits at 0x1E8");
static_assert(offsetof(ArrowProjectile, shooterLink) == 0x1F0, "shooterLink sits at 0x1F0");
