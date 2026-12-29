// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf59250 NiControllerSequence::SetPriority
// CI hash: 0xf59250 ?SetPriority@NiControllerSequence@@QEAAXIPEAVNiAVObject@@@Z
// Adapted bodies: NiControllerSequence::SetPriority, from momusdigital/f4_decomp
// src/f4staging/f4blk_141c10000_6_f4.cpp, revision ac7151ed, CC0-1.0.
#include "NiControllerSequence_f59250.h"

#include <string.h>

extern "C" __declspec(dllimport) long __cdecl strtol(const char* a_text, char** a_end, int a_base);

// Whether an object is of a class or of one derived from it.
inline bool IsKindOf(const TypeRecord* a_type, const NiObject* a_object)
{
    for (const TypeRecord* type = static_cast<const TypeRecord*>(a_object->GetRTTI()); type; type = type->baseType) {
        if (type == a_type) {
            return true;
        }
    }
    return false;
}

// Reads the priority of an interpolator that has none yet from the text of the user on its object or on the parent of that.
void NiControllerSequence::SetPriority(std::uint32_t a_index, NiAVObject* a_root)
{
    if (a_index >= arraySize) {
        return;
    }

    int priority = 0;
    if (!a_root) {
        a_root = accumRoot;
    }
    if (a_root) {
        const char* objectName = idTagArray[a_index].avObjectName.value;
        if (objectName) {
            NiAVObject* object = a_root->GetObjectByName(BSFixedString(objectName));
            if (object) {
                NiStringExtraData* userText = static_cast<NiStringExtraData*>(object->GetExtraData(BSFixedString(g_userTextName1802f88)));
                if (!userText && (IsKindOf(&g_geometryType331d7c8, object) || !CompareNoCase(objectName + 6, g_nonAccumName1a52928))) {
                    NiAVObject* parent = object->parent;
                    if (parent) {
                        userText = static_cast<NiStringExtraData*>(parent->GetExtraData(BSFixedString(g_userTextName1802f88)));
                    }
                }
                if (userText) {
                    const char* text = userText->text.value;
                    if (text) {
                        const char* word = strstr(text, g_priorityWord1a52938);
                        if (word) {
                            priority = strtol(word + kPriorityWordLength, nullptr, 10);
                        }
                    }
                }
            }
        }
    }

    if (interpArray[a_index].priority == 0xFF) {
        interpArray[a_index].priority = static_cast<std::uint8_t>(priority);
    }
}
