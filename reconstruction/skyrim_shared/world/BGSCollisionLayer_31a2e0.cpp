// Source exposure: mixed (binary-analysis of the pinned image listing, community names, CrashLogger layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x31a2e0 BGSCollisionLayer::BGSCollisionLayer
// Adapted bodies: none
#include "BGSCollisionLayer_31a2e0.h"

// BGSCollisionLayer::ctor_1402BF140: CRASHLOGGER_PDB(59818@2026.10.24); builds both bases, then clears the members and tags the form type.
BGSCollisionLayer::BGSCollisionLayer() : collisionIdx(0xFFFFFFFFu), colorAndFlags()
{
    formType = 0x84;
}
