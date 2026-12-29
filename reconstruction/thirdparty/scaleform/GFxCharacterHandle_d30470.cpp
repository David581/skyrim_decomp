// Source exposure: mixed (pinned image, CrashLogger PDB names and CommonLibSSE-NG declarations through the included headers).
// Code origin: adapted from this project's character handle and path construction code at 0e786a2de4.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd30470 GFxCharacterHandle::GFxCharacterHandle
// Adapted bodies: AssignString and the constructor's path construction from reconstruction/thirdparty/scaleform/GFxASCharacter_d38130.cpp at 0e786a2de4 (MIT), also following reconstruction/unmapped/support/FreeFunction_d31260.cpp at that revision (CC0-1.0).
#include "GFxCharacterHandle_d30470.h"

// Retain the incoming string before releasing the previous node.
inline void AssignString(GASString& a_target, const GASString& a_source)
{
    GASStringNode* const node = a_source.node;
    node->AddRef();
    a_target.node->Release();
    a_target.node = node;
}

// Keep the original name and build a path relative to the parent clip.
GFxCharacterHandle::GFxCharacterHandle(const GASString& a_name, GFxASCharacter* a_parent, GFxASCharacter* a_character) :
    name(a_name), namePath(a_name.node->GetManager()->emptyNode), originalName(a_name)
{
    refCount = 1;
    character = a_character;

    GString path;
    if (a_parent) {
        a_parent->GetAbsolutePath(&path);
        path.AppendString(g_nameSeparator, -1);
    }
    path.AppendString(name.c_str(), -1);
    GASStringManager* const manager = a_name.node->GetManager();
    AssignString(namePath, GASString(manager->CreateStringNode(path.c_str(), path.GetByteSize())));
}
