// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts; the pinned image listing; through the included shared headers, community declarations and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the append follows Ownerb58cc0::Functionb58cc0 (reconstruction/bshavok/Ownerb58cc0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb50190 hkpUnaryAction_b50190::Func4_140A718D0
// CI hash: 0xb50190 ?Func4_140A718D0@hkpUnaryAction_b50190@@QEAAXAEAU?$hkArray@PEAVhkpEntity_b500c0@@@@@Z
// Adapted bodies: AppendEntity, from reconstruction/bshavok/Ownerb58cc0.cpp (the same append to a Havok array)
#include "hkpUnaryAction_b50190.h"

// Adds the body this action works on to the list.
void hkpUnaryAction_b50190::Func4_140A718D0(hkArray<hkpEntity_b500c0*>& a_entities)
{
    AppendEntity(a_entities, entity);
}
