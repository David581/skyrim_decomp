// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI3DSceneManager, NiCamera: EXE_RTTI
// camera, cachedCameraPos, cachedCameraRot, viewFrustum: CRASHLOGGER_PDB(59818@2026.10.24)
// UI3DSceneManager::CacheCameraState, Point3, Rotation, SetIdentity, entry, x, y, z, Frustum, planes, ortho, localRotate, localTranslate, cameraFrustum, g_origin331c458, unk00, unk28, unk19, unk78: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00bc0000_o2.cpp:8531, resembled by Point3::operator= (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>

struct Point3
{
    Point3& operator=(const Point3& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }

    float x;
    float y;
    float z;
};

struct Rotation
{
    void SetIdentity()
    {
        entry[0][0] = 1.0f;
        entry[0][1] = 0.0f;
        entry[0][2] = 0.0f;
        entry[1][0] = 0.0f;
        entry[1][1] = 1.0f;
        entry[1][2] = 0.0f;
        entry[2][0] = 0.0f;
        entry[2][1] = 0.0f;
        entry[2][2] = 1.0f;
    }

    float entry[3][3];
};

struct Frustum
{
    float planes[6];
    bool ortho;
    std::uint8_t unk19[3];
};
static_assert(0x1c == sizeof(Frustum), "six planes and a flag");

class NiCamera
{
public:
    std::uint8_t unk00[0x48];
    // 48
    Rotation localRotate;
    // 6C
    Point3 localTranslate;
    std::uint8_t unk78[0xd8];
    // 150
    Frustum cameraFrustum;
};

// The same global appears in other units with their own stand-in types; this unit models only what it uses.
extern Point3 g_origin331c458;

class UI3DSceneManager
{
public:
    // Copies the camera position, rotation and frustum, or resets them when there is no camera.
    void CacheCameraState();

    std::uint8_t unk00[0x20];
    // 20
    NiCamera* camera;
    std::uint8_t unk28[0xa0];
    // C8
    Point3 cachedCameraPos;
    // D4
    Rotation cachedCameraRot;
    // F8
    Frustum viewFrustum;
};
