// Source exposure: mixed (the pinned image listing; through the included headers, community headers, CrashLogger PDB names, names of the 2013 linker map and sibling declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldObject10481e0, SetProperty10481e0, hasProperty, AddProperty, kDefaultPropertyKey, a_key, a_value, a_object: GUESS(low)
// removeProperty: as in bshavok/hkpWorldObject_b5d770.h, labelled there
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/utilities/visualdebugger/viewer/collide/hkpshapedisplayviewer.cpp:669 resembles hkpWorldObject10481e0::hasProperty (found by the self-review; not opened while drafting; nothing was adapted from it; CC0-1.0)
// hasProperty: the search of HasProperty in bshavok/FreeFunction_1048140.h, whose headers define hkpProperty a second time and cannot be included here
// hkpWorldObject10668a0, hkpProperty, hkpPropertyValue, WorldLock, WorldLockMode, ahkpWorld: from bshavok/hkpWorldObject10668a0.h and the headers it includes, labelled there
#pragma once

#include <cstdint>

#include "../../bshavok/hkpWorldObject10668a0.h"

// The world object with the property functions that the merged headers declare in other classes derived from it.
class hkpWorldObject10481e0 : public hkpWorldObject10668a0
{
public:
    // Whether a property is stored under the key.
    bool hasProperty(std::uint32_t a_key) const
    {
        for (std::int32_t i = 0; i < GetPropertyCount(); ++i) {
            if (GetProperty(i).key == a_key) {
                return true;
            }
        }
        return false;
    }

    void             AddProperty(std::uint32_t a_key, hkpPropertyValue a_value);  // callee at 0xb5d6d0
    hkpPropertyValue removeProperty(std::uint32_t a_key);                         // callee at 0xb5d770
};

// The key of a property that is given none.
constexpr std::uint32_t kDefaultPropertyKey = 1;

void SetProperty10481e0(hkpWorldObject10481e0* a_object, std::uint64_t a_value, std::uint32_t a_key);  // compared: 0x10481e0
