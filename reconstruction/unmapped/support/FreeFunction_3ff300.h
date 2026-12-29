// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included shared header; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCollisionFilter, nextSystemGroup: from bshavok/FreeFunction_107cb70.h, labelled there
// CdPointQuery_3ff4d0: from bshavok/CdPointQuery_3ff4d0.h, labelled there
// NextSystemGroup_3ff300, GetCollisionFilter_3ff300, kFirstFreeGroup_3ff300, kQueryContext_3ff300, Function3ff300, QueryKind_3ff300, kQueryA_3ff300, kQueryB_3ff300: GUESS(low) STANDIN
// g_collisionFilter21a3e00: GUESS(low); as in the merged skyrim_shared/forms/TESTrapListener_407f10.h
// g_queryA31e0b38, g_queryB31e0b40, g_size209e2f0, g_size209e308, a_kind, a_create: GUESS(low)
#pragma once

#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bshavok/CdPointQuery_3ff4d0.h"
#include "bshavok/FreeFunction_107cb70.h"

extern bhkCollisionFilter* g_collisionFilter21a3e00;  // data at 0x21a3e00

enum QueryKind_3ff300 : std::int32_t
{
    kQueryA_3ff300 = 0,
    kQueryB_3ff300 = 1
};

extern CdPointQuery_3ff4d0* g_queryA31e0b38;
extern CdPointQuery_3ff4d0* g_queryB31e0b40;
extern const float  g_size209e2f0;
extern const float  g_size209e308;

// Gives the shared query of a kind; makes it first when there is none and a_create is set.
CdPointQuery_3ff4d0* Function3ff300(std::int32_t a_kind, bool a_create);  // compared: 0x3ff300
