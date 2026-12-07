// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa00db0 papyrus::Actor::HasParentRelationship
// Adapted bodies: none
#include "Actor_a00db0.h"

bool papyrus::Actor::HasParentRelationship(VM* a_vm, std::uint32_t a_stackId, ::Actor* a_self, ::Actor* a_other)
{
    bool result = false;
    if (a_other) {
        NpcBase* selfBase = a_self->baseForm;
        BGSRelationship* relation = BGSRelationship::LookupRelation(selfBase, a_other->baseForm);
        result = relation && relation->parent == selfBase;
    } else {
        a_vm->LogMessage(g_msgParentRelationNone, a_stackId, 2);
    }
    return result;
}
