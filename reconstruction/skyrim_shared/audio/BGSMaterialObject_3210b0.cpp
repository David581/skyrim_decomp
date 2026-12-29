// Source exposure: mixed (the pinned image listing and CrashLogger PDB function boundaries; through the included headers, labelled there, community declarations, of which no text stands in this file; through bscore/AutoMemContext.h, the FO4 PDB hint behind the name of one class; the image's run-time type information).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: written from the pinned image listing; adapted from this project's reconstruction of 0x321c40 (skyrim_shared/audio/BGSMaterialObject_320fc0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: adapted from this project's reconstruction of 0x321c40 (skyrim_shared/audio/BGSMaterialObject_320fc0).
// 0x3210b0 BGSMaterialObject::~BGSMaterialObject
// CI hash: 0x3210b0 ??1BGSMaterialObject@@UEAA@XZ
#include "BGSMaterialObject_3210b0.h"

// Frees the raw blocks and lets go of the property list in the memory context of the form type; members and bases follow by themselves.
BGSMaterialObject::~BGSMaterialObject()  // compared: 0x3210b0
{
    AutoMemContext context(0x65);
    fileData.Clear(true);
    properties.Clear();
}
