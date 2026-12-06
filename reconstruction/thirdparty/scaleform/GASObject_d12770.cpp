// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xd12770 GASObject::GetMemberSlot
// Adapted bodies: none
#include "GASObject_d12770.h"

bool GASObject::GetMemberSlot(const GASNameNode* name, GASMemberSlot* output)
{
    GASMemberEntry* entry = FindEntry(name);
    if (!entry) {
        return false;
    }
    if (output) {
        GASMemberSlot& slot = entry->slot;
        output->AssignValue(slot);
        output->propertyFlags = slot.propertyFlags;
    }
    return true;
}
