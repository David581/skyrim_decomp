// Source exposure: mixed (community declarations through the included FreeFunction_7de820.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function7df7d0, a_owner, a_collidable: GUESS(low)
// Owner_7de820, hkpCollidable_7de820: from unmapped/support/FreeFunction_7de820.h, labelled there
// Add, QItems: from bscore/BSTArray_ce0a20.h, labelled there
// handle, impact, index, material, negVel, other, outFlag: GUESS(low)
// AddImpact_BD, CountedHandle_7de820, FindCollidableRef_404740, FindContact_7de820, GetHandle_7de820, GetMaterial_7f7180, Handle_7de820, ImpactData_7de820, ProcessImpact_800e00, Reference_7de820, Vec3_7de820, x, y, z, QSize, contacts1E8, velF8, pos54, normal0C, unk34, count04: from unmapped/support/FreeFunction_7de820.h, labelled there
#pragma once

#include "FreeFunction_7de820.h"

// Records a contact between a_owner and the reference of a_collidable, creating and processing an impact entry on first contact.
void Function7df7d0(Owner_7de820* a_owner, const hkpCollidable_7de820* a_collidable);  // compared: 0x7df7d0
