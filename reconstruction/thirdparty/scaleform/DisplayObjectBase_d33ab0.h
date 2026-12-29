// Source exposure: mixed (community headers through the included headers; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DisplayObjectBase: CRASHLOGGER_PDB(59818@2026.10.24)
// GetGeomData, GetEulerAngles, eX, eY, eZ: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1421e5af0.cpp:25 names DisplayObjectBase::GetGeomData and does the same with the record of Fallout 4
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420a0000_5_o2.cpp:468 declares Matrix3x4::GetEulerAngles, the counterpart of 0xd00f80
// GeometryRecord, GMatrix2D: from thirdparty/scaleform/ObjectInterface_cf7f70.h, labelled there
// GMatrix3Dd012c0: from thirdparty/scaleform/GMatrix3Dd012c0.h, labelled there
// matrix, matrix3D, geomData: from thirdparty/scaleform/ObjectInterface_cf5210.h, labelled there
// GMatrix3D_d33ab0, GetZScale, GetZTranslation, CopyGeometry, a_to, a_from, a_geometry, unk00, unk78: GUESS(low)
// DisplayObjectBase::EnsureMatrix3D: CRASHLOGGER_PDB(59818@2026.10.24)
// DisplayObjectBase::StoreGeometry, DisplayObjectBase::SetDisplayMatrix3D, a_slot, a_matrix: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "thirdparty/scaleform/GMatrix3Dd012c0.h"
#include "thirdparty/scaleform/ObjectInterface_cf7f70.h"

// The 3D matrix of a display object: three axes and a translation, one to a row.
class GMatrix3D_d33ab0 : public GMatrix3Dd012c0
{
public:
    // The length of the z axis.
    float GetZScale() const { return sqrtf(M[2][0] * M[2][0] + M[2][1] * M[2][1] + M[2][2] * M[2][2]); }

    // How far the object is moved along z.
    float GetZTranslation() const { return M[3][2]; }

    // Gives the angles around the axes in radians; an angle nobody wants gets a null pointer.
    void GetEulerAngles(float* eX, float* eY, float* eZ) const;  // external: 0xd00f80
};

// Copies a record member by member.
inline void CopyGeometry(GeometryRecord& a_to, const GeometryRecord& a_from)
{
    a_to.x = a_from.x;
    a_to.y = a_from.y;
    a_to.xScale = a_from.xScale;
    a_to.yScale = a_from.yScale;
    a_to.rotation = a_from.rotation;
    a_to.matrix.SetMatrix(a_from.matrix);
    a_to.z = a_from.z;
    a_to.zScale = a_from.zScale;
    a_to.xRotation = a_from.xRotation;
    a_to.yRotation = a_from.yRotation;
}

// Anything that is placed on the stage. Partial view: the merged views of the class have neither the 3D matrix nor
// the record with a type.
class DisplayObjectBase
{
public:
    void EnsureMatrix3D(GMatrix3Dd012c0** a_slot);         // the function at 0xd31e50
    void StoreGeometry(const GeometryRecord& a_geometry);  // the function at 0xd375c0

    // Makes a_matrix the object's own 3D matrix, creating that on first use.
    void SetDisplayMatrix3D(const GMatrix3D_d33ab0 a_matrix)
    {
        EnsureMatrix3D(nullptr);
        *matrix3D = a_matrix;
    }

    // Fills in position, scale and rotation as scripts see them, and returns a_geometry. The merged callers declare
    // the function on the class for scripted characters and without the result, which they do not use.
    GeometryRecord& GetGeomData(GeometryRecord& a_geometry) const;  // compared: 0xd33ab0

    std::uint8_t      unk00[0x58];  // 00
    GMatrix2D         matrix;       // 58
    GMatrix3D_d33ab0* matrix3D;     // 70, null while the object is flat
    std::uint8_t      unk78[0x60];  // 78
    GeometryRecord*   geomData;     // D8, null until a script has set one of the values
};
static_assert(offsetof(DisplayObjectBase, matrix) == 0x58, "DisplayObjectBase::matrix offset");
static_assert(offsetof(DisplayObjectBase, matrix3D) == 0x70, "DisplayObjectBase::matrix3D offset");
static_assert(offsetof(DisplayObjectBase, geomData) == 0xD8, "DisplayObjectBase::geomData offset");
