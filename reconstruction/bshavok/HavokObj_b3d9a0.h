// Source exposure: mixed (pinned image listing and project reconstructions, CommonLibSSE-NG declarations and 2013 symbol map names via hkReferencedObject_af3a50.h, CrashLogger PDB names and executable RTTI via the connectivity header).
// Code origin: partial layout adapted from HavokObj_c48050.h at 11a32904bc using the pinned image.
// SPDX-License-Identifier: CC0-1.0
// HavokObj_b3d9a0, header, indices, lengths: GUESS(low) STANDIN; both array offsets and widths agree with the connectivity layout
// hkpConvexVerticesConnectivity: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; class hint, layout and run-time type name from hkpConvexVerticesConnectivity_b3d570.h at d344ab68f0
// CrashLogger supplies a placeholder method name. The cleanup order suggests a destructor, but the owner is uncertain.
// hkReferencedObject: from the included header, labelled there
#pragma once

#include <cstddef>

#include "hkpConvexVerticesConnectivity_b3d570.h"

// Partial view with the reference-counted base represented as a member.
class HavokObj_b3d9a0
{
public:
    ~HavokObj_b3d9a0();

    hkReferencedObject                               header;   // 00
    decltype(hkpConvexVerticesConnectivity::indices) indices;  // 10
    decltype(hkpConvexVerticesConnectivity::lengths) lengths;  // 20
};
static_assert(offsetof(HavokObj_b3d9a0, indices) == 0x10, "Vertex index array offset");
static_assert(offsetof(HavokObj_b3d9a0, lengths) == 0x20, "Face length array offset");
