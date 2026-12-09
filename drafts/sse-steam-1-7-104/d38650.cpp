// Near miss: 79.43% | register-schedule
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; no Scaleform source was used.
// SPDX-License-Identifier: CC0-1.0
// 0xd38650 GFxASCharacter::CopyProtod38650
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "include/d38650/GFxASCharacter_d38650.h"

void GFxASCharacter::CopyProtod38650(GASObjectInterface* source)
{
    GASValue value;
    GASEnvironment* env = GetASEnvironment();
    if (source->GetMemberd38650(&env->stringContext, env->stringContext.context->protoName, &value)) {
        Set__proto__(&env->stringContext, value.ToObjectd0e3b0(nullptr));
    }
}
