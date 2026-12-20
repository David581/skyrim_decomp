// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x449260 BGSAIWorldLocationInteriorCell::ctor
// Adapted bodies: none
#include "BGSAIWorldLocationInteriorCell_449260.h"

BGSAIWorldLocationInteriorCell::BGSAIWorldLocationInteriorCell() :
    cell(nullptr)
{
    point.x = g_zeroPoint.x;
    point.y = g_zeroPoint.y;
    point.z = g_zeroPoint.z;
}
