// Near miss: 96.02% | register-schedule
// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xfe37a0 BSMultiStreamInstanceTriShape::RemoveGroup
// Adapted bodies: none
#include "include/fe37a0/BSMultiStreamInstanceTriShape_fe37a0.h"

void BSMultiStreamInstanceTriShape::RemoveGroup(std::uint32_t groupIndex)
{
    GroupLockGuard guard(g_groupLock332e210);
    if (groupIndex < instanceGroups._size) {
        delete instanceGroups[groupIndex];
        instanceGroups[groupIndex] = nullptr;
        --activeGroupCount;
    }
}
