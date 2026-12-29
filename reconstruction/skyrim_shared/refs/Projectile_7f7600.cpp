// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling and symbol-file names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7f7600 Projectile::Manager::Manager
// CI hash: 0x7f7600 ??0Manager@Projectile@@QEAA@XZ
// Adapted bodies: none
#include "Projectile_7f7600.h"

namespace
{
// guess: the memory context of projectiles.
constexpr std::uint32_t kProjectileContext = 0x6D;
constexpr std::uint8_t  kPriority = 0x87;
constexpr std::uint32_t kMaxJobs = 0x80;
}  // namespace

// Makes the shared shapes, room for the limited projectiles and the job list that updates all of them.
Projectile::Manager::Manager() :
    projectileLock{ 0, 0 }
{
    AutoMemContext context(kProjectileContext);
    CreatePreCachedShapes7ff230();
    Reserve(limited, iProjectileMaxRefCount.settingValue.i);
    g_jobList32529a8.reset(new JobList7f7600(BSFixedString(g_jobListName1943108), kPriority, uiProjectileUpdateThread.settingValue.i, kMaxJobs, kMaxJobs, uiProjectileUpdateBatch.settingValue.i, false, nullptr, false));
}
