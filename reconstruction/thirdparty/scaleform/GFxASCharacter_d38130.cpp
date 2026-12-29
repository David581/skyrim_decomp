// Source exposure: mixed (community declarations; CrashLogger PDB names; this project's merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd38130 GFxASCharacter::Functiond38130
// Adapted bodies: none
#include "GFxASCharacter_d38130.h"

// Gives the string of a_target the text of a_source; the merged GASString has no assignment that counts the uses.
inline void AssignString(GASString& a_target, const GASString& a_source)
{
    GASStringNode* const node = a_source.node;
    node->AddRef();
    a_target.node->Release();
    a_target.node = node;
}

// Renames the handle and rebuilds the path from the path of a_parent.
inline void GFxCharacterHandle::ChangeName(const GASString& a_name, GFxASCharacter* a_parent)
{
    AssignString(name, a_name);
    GString path;
    if (a_parent) {
        a_parent->GetAbsolutePath(&path);
        path.AppendString(g_nameSeparator17f5da0, -1);
    }
    path.AppendString(name.c_str(), -1);
    GASStringManager* const manager = a_name.node->GetManager();
    AssignString(namePath, GASString(manager->CreateStringNode(path.c_str(), path.GetByteSize())));
}

// Renames the character: its handle is renamed, or made if it has none yet.
void GFxASCharacter::Functiond38130(const GASString& a_name)
{
    if (a_name.node->size != 0) {
        buttonFlags &= ~kNameNotSet;
    }
    if (handle) {
        handle->ChangeName(a_name, parentClip);
    } else {
        AdoptHandle(new (this) GFxCharacterHandle(a_name, parentClip, this));
    }
}
