// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: adapted from the matched twin 0xc5fb60 (unmapped/support/StructArrayImplementation__Object_c5fb60.cpp), which reads where this one writes; names as labelled.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc5fdc0 StructArrayImplementation__Object_c5fdc0::assign
// CI hash: 0xc5fdc0 ?assign@StructArrayImplementation__Object_c5fdc0@@QEAAXPEBDM@Z
// Adapted bodies: the compared body, from its twin 0xc5fb60 (unmapped/support/StructArrayImplementation__Object_c5fb60.cpp)
#include "StructArrayImplementation__Object_c5fdc0.h"

// Sets the member a_name of this object to a real number.
void StructArrayImplementation__Object_c5fdc0::assign(const char* a_name, float a_value)
{
    const int member = FindMember_c5ec50(columns, a_name);
    columns->entries[member].array->setReal(index, a_value);
}
