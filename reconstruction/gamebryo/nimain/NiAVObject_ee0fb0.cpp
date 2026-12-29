// Source exposure: mixed (pinned-image observations; community declarations; CrashLogger PDB names; sibling source f3_decomp and f4_decomp, cited for resemblances only).
// Code origin: original; handwritten reconstruction from target observations
// SPDX-License-Identifier: CC0-1.0
// 0xee0fb0 NiAVObject::SavePreviousWorldTransformRecursive
// CI hash: 0xee0fb0 ?SavePreviousWorldTransformRecursive@NiAVObject@@QEAAXXZ
// Adapted bodies: none
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// node, count, child: GUESS(low)
#include "NiAVObject_ee0fb0.h"

// Keeps the world transform of this object and of all its children as the previous one.
void NiAVObject::SavePreviousWorldTransformRecursive()
{
    flags02 |= 0x40;
    previousWorld = world;
    NiNode* node = AsNode();
    if (node) {
        // The child count is cached; it is not re-read on each iteration.
        const std::ptrdiff_t count = node->children.freeIdx;
        if (count > 0) {
            std::ptrdiff_t i = 0;
            do {
                NiAVObject* child = node->children.data[i];
                if (child) {
                    child->SavePreviousWorldTransformRecursive();
                }
                ++i;
            } while (i < count);
        }
    }
}
