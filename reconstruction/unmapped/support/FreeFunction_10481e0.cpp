// Source exposure: mixed (community headers; symbol file names of a sibling build; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10481e0 SetProperty10481e0
#include "FreeFunction_10481e0.h"

// Replaces the property of an object under a key; without a value the property is only removed.
void SetProperty10481e0(hkpWorldObject10481e0* a_object, std::uint64_t a_value, std::uint32_t a_key)
{
    const std::uint32_t key = a_key ? a_key : kDefaultPropertyKey;
    if (a_object && a_object->hasProperty(key)) {
        WorldLock lock(a_object->GetEngineWorld(), WorldLockMode::kWrite);
        a_object->removeProperty(key);
    }
    if (a_value && a_object) {
        WorldLock lock(a_object->GetEngineWorld(), WorldLockMode::kWrite);
        a_object->AddProperty(key, hkpPropertyValue(a_value));
    }
}
