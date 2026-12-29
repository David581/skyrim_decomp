// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbb7840 BSEventOnFalseToTrueModifier::BSEventOnFalseToTrueModifier
// CI hash: 0xbb7840 ??0BSEventOnFalseToTrueModifier@@QEAA@XZ
// Adapted bodies: none
#include "BSEventOnFalseToTrueModifier_bb7840.h"

// Starts with three empty event slots and sets a bit of the node's 64-bit field.
BSEventOnFalseToTrueModifier::BSEventOnFalseToTrueModifier()
{
    userData |= kUserDataFlag;
    wasVariable[0] = false;
    wasVariable[1] = false;
    wasVariable[2] = false;
}
