// Source exposure: mixed (community declarations and CrashLogger PDB names through the included headers; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling body named in the .cpp, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420d0000_0_gs.cpp:302
// The adapted body of SetMatrix3D: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SetMatrix3D, mat: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// pdata: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GFxValue::ObjectInterface::ResolveCharacter, ResolveCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// GeometryRecord: from thirdparty/scaleform/ObjectInterface_cf7f70.h, labelled there
// DisplayObjectBase, GMatrix3D_d33ab0, EnsureMatrix3D, StoreGeometry, SetDisplayMatrix3D, GetGeomData, GetZScale, GetZTranslation, GetEulerAngles: from thirdparty/scaleform/DisplayObjectBase_d33ab0.h, labelled there
// ObjectInterface_cf8170: STANDIN GUESS(low)
// a_data, a_movieRoot: GUESS(low)
#pragma once

#include "thirdparty/scaleform/DisplayObjectBase_d33ab0.h"

// The object interface of the script values, with the function compared here.
class ObjectInterface_cf8170 : public GFxValue::ObjectInterface
{
public:
    // Finds the display object a value's data stands for, or null.
    static DisplayObjectBase* ResolveCharacter(void* a_data, GFxMovieRoot* a_movieRoot);  // external: 0xd37030

    bool SetMatrix3D(void* pdata, const GMatrix3D_d33ab0& mat);  // compared: 0xcf8170
};
