// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling symbol names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc660d0 CopyDataWorld
// CI hash: 0xc660d0 ?CopyDataWorld@@YAIAEAVhkDataWorld@@0@Z
// Adapted bodies: none
#include "FreeFunction_c660d0.h"

// Copies one data world into another and hands on the result of the copy.
std::uint32_t CopyDataWorld(hkDataWorld& a_dstWorld, hkDataWorld& a_srcWorld)
{
    return hkDataWorldCloner_c660d0(a_dstWorld, a_srcWorld).Clone();
}
