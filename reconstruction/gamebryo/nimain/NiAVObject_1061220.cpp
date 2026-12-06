// Source exposure: mixed (community headers; CrashLogger PDB names; the 2013 map; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1061220 NiAVObject::VisitRigidBodies1061220
// Adapted bodies: none
#include "NiAVObject_1061220.h"

BSVisitControl NiAVObject::VisitRigidBodies1061220(NiAVObject* object, RigidBodyVisitor1061220& visitor)
{
    BSVisitControl result = BSVisitControl::kContinue;
    if (object) {
        result = visitor(object);
        if (result != BSVisitControl::kStop) {
            NiNode* node = object->AsNode();
            if (node) {
                const std::uint32_t count = node->children._freeIdx;
                for (std::uint32_t i = 0; i < count; ++i) {
                    if (result == BSVisitControl::kStop) {
                        break;
                    }
                    result = VisitRigidBodies1061220(node->children._data[i].get(), visitor);
                }
            }
        }
    }
    return result;
}
