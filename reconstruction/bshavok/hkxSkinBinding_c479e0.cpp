// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; FinishLoadedObject was stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc47f70 hkxSkinBinding::~hkxSkinBinding
// CI hash: 0xc47f70 ??1hkxSkinBinding@@UEAA@XZ
// 0xc479e0 hkxSkinBinding::FinishLoadedObject
// CI hash: 0xc479e0 ?FinishLoadedObject@hkxSkinBinding@@SAXPEAXH@Z
// Adapted bodies: none.
#include "hkxSkinBinding_c479e0.h"

// Runs the loaded-object constructor on an object in place. The class has no destructor of its own: the compiler
// writes the one of this unit, because the constructor needs the table that lists it.
void hkxSkinBinding::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkxSkinBinding(flag);
}
