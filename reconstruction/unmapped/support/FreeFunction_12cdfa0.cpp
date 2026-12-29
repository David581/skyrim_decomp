// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and sibling names, only in the included headers).
// Code origin: adapted from Owner12cdbe0::Add in the merged unmapped/support/NameHandler12cdbe0.h, which inserts into the same kind of list; the search for the name and the flag are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: InsertByName and the constructor of NameNode_12cdfa0, from Owner12cdbe0::Add, Owner12cdbe0::Link and NamedRecord12cdbe0 in unmapped/support/NameHandler12cdbe0.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12cdfa0 AddName_12cdfa0
// CI hash: 0x12cdfa0 ?AddName_12cdfa0@@YAXPEBDAEAPEAUNameNode_12cdfa0@@@Z
#include "FreeFunction_12cdfa0.h"

// Adds a name to a sorted list unless it is there already.
void AddName_12cdfa0(const char* a_name, NameNode_12cdfa0*& a_head)
{
    for (const NameNode_12cdfa0* node = a_head; node; node = node->next) {
        if (node->HasName(a_name)) {
            return;
        }
    }
    InsertByName(a_head, new NameNode_12cdfa0(a_name), a_name);
}
