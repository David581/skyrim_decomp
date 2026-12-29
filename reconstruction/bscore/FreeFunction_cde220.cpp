// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcde220 FreeFunction_cde220::Set
// CI hash: 0xcde220 ?Set@FreeFunction_cde220@@YAXAEAUFlag_cde220@@@Z
// Adapted bodies: none
#include "FreeFunction_cde220.h"

// Sets the flag inside an allocation context of its own.
void FreeFunction_cde220::Set(Flag_cde220& a_flag)
{
    AutoMemContext context(1);
    a_flag.isSet = true;
}
