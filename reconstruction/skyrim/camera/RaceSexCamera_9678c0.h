// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RaceSexCamera, TESCamera, NiAVObject, NiNode: EXE_RTTI
// TESCamera::cameraRoot, NiAVObject::local, NiTransform, NiTransform::rotate, NiTransform::translate, NiTransform::scale, NiMatrix3, NiPoint3, NiUpdateData, NiUpdateData::time, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RaceSexCamera::Function9678c0, NiAVObject::Functionee0930, PlacementSource20bb890, PlacementSource20bb890::Function9737c0, PlacementSource20bb890::frozen, g_placementSource20bb890, NiPoint3::Function2fbdf0, CameraPlacement, CameraPlacement::position, CameraPlacement::angles, placement, xValue, yValue, zValue, NiUpdateData::flagBits, NiMatrix3::cell, gap00, gap08, gap28, gap7C, gap45, position, matrix, updateState, out, place, source: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380
// Resemblance: NiPoint3::operator= resemble the sibling bodies cited on the Sibling source lines (CC0-1.0); those files were not opened, and the helpers were written from the pinned image listing.
#pragma once

#include <cstddef>
#include <cstdint>

struct NiMatrix3
{
    float cell[3][3];
};

struct NiPoint3
{
    NiPoint3() = default;
    NiPoint3(float xValue, float yValue, float zValue) : x(xValue), y(yValue), z(zValue) {}

    // Fills the point from a rotation (out of line in the image).
    void Function2fbdf0(const NiMatrix3& matrix);

    NiPoint3& operator=(const NiPoint3& source)
    {
        x = source.x;
        y = source.y;
        z = source.z;
        return *this;
    }

    float x;
    float y;
    float z;
};

struct NiTransform
{
    NiMatrix3 rotate;
    // 24
    NiPoint3  translate;
    // 30
    float     scale;
};
static_assert(0x34 == sizeof(NiTransform), "a transform is 0x34 bytes");

struct NiUpdateData
{
    float         time;
    std::uint32_t flagBits;
};

class NiAVObject
{
public:
    virtual ~NiAVObject();

    void Functionee0930(NiUpdateData& updateState);

    std::uint8_t gap08[0x40];
    // 48
    NiTransform  local;
    std::uint8_t gap7C[0x4];
};
static_assert(offsetof(NiAVObject, local) == 0x48, "the local transform sits at 0x48");

class NiNode : public NiAVObject
{
};

// Where the placement source puts the camera, and the angles read back from the root.
struct CameraPlacement
{
    CameraPlacement() : position(0.0f, 0.0f, 0.0f) {}

    NiPoint3 position;
    // 0C
    NiPoint3 angles;
};

class PlacementSource20bb890
{
public:
    void Function9737c0(CameraPlacement& out);

    std::uint8_t gap00[0x44];
    // 44
    bool         frozen;
    std::uint8_t gap45[0x3];
};

extern PlacementSource20bb890 g_placementSource20bb890;

class TESCamera
{
public:
    virtual ~TESCamera();

    std::uint8_t gap08[0x18];
    // 20
    NiNode*      cameraRoot;
    std::uint8_t gap28[0x10];
};
static_assert(offsetof(TESCamera, cameraRoot) == 0x20, "the camera root sits at 0x20");

class RaceSexCamera : public TESCamera
{
public:
    // Moves the camera root to the current placement (unless frozen) and refreshes it.
    void Function9678c0();  // compared: 0x9678c0
};
