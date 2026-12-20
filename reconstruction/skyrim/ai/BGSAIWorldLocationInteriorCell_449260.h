// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSAIWorldLocationInteriorCell, BGSAIWorldLocationInteriorCell::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// Point3, x, y, z, g_zeroPoint, cell, point: GUESS(low)
#pragma once

struct Point3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

extern Point3 g_zeroPoint;

class BGSAIWorldLocationInteriorCell
{
public:
    virtual ~BGSAIWorldLocationInteriorCell();

    BGSAIWorldLocationInteriorCell();  // compared: 0x449260

    void*  cell;   // 08
    Point3 point;  // 10
};
