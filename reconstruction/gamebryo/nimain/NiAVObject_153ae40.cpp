// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x153ae40 NiAVObject::MoveTreeTranslations
// Adapted bodies: none known. NiPoint3's constructor and operator+ in the header follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:27 (NiPoint3::operator+), src/RE/N/NiPoint3.cpp:104 (NiPoint3::NiPoint3) (MIT); those bodies were not opened. operator+ and operator= also resemble the sibling bodies cited in the header (CC0-1.0), which were not opened.
#include "NiAVObject_153ae40.h"

// Shifts the current and previous world translations of a whole subtree.
void NiAVObject::MoveTreeTranslations(NiAVObject* object, const NiPoint3& worldShift, const NiPoint3& previousShift)
{
    if (!object) {
        return;
    }

    object->world.translate = object->world.translate + worldShift;
    object->previousWorld.translate = object->previousWorld.translate + previousShift;

    NiNode* node = object->AsNode();
    if (node) {
        object->flags |= kMovedFlag;
        object->worldBound.radius = 1.0f;
        for (std::uint32_t i = 0; i < node->childrenSize; ++i) {
            MoveTreeTranslations(node->ChildAt(i), worldShift, previousShift);
        }
    } else if (object->AsGeometry()) {
        object->flags |= kMovedFlag;
        object->worldBound.radius = 1.0f;
    }
}
