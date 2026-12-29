// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names through the included headers; sibling sources through the origin check).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14dc9a0 BSScript::UnlinkedTypes::Property scalar deleting destructor
// CI hash: 0x14dc9a0 ??_GProperty@UnlinkedTypes@BSScript@@QEAAPEAXI@Z
// Adapted bodies: none.
#include "Property_14dc9a0.h"

// emission helper, not compared: deleting a property makes the compiler write its deleting destructor
void DeleteProperty14dc9a0(BSScript::UnlinkedTypes::Property* a_property)
{
    delete a_property;
}
