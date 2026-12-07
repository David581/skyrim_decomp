// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MapMenu, NiCamera: EXE_RTTI
// MapMenu::cameraPickOrigin, MapMenu::cameraPickDirection, NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// MapMenu::PickAtCursor, MapMenu::RefreshPickTarget, MapMenu::pickState, NiCamera::CastCursorRay, CameraOwner3230740, g_cameraOwner3230740, camera128, g_viewWidth33363c4, g_viewHeight33363c8, cursorX, cursorY, windowX, windowY, rayOrigin, rayDirection, viewWidth, viewHeight, unk*: GUESS(low)
// NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

struct NiPoint3
{
    float x;
    float y;
    float z;
};

class NiCamera
{
public:
    bool CastCursorRay(std::int32_t windowX, std::int32_t windowY, NiPoint3* rayOrigin, NiPoint3* rayDirection, float viewWidth, float viewHeight);
};

struct CameraOwner3230740
{
    std::uint8_t unk000[0x128];
    // 128
    NiCamera* camera128;
};

extern CameraOwner3230740* g_cameraOwner3230740;
extern std::uint32_t       g_viewWidth33363c4;
extern std::uint32_t       g_viewHeight33363c8;

class MapMenu
{
public:
    // Casts a pick ray through the cursor once, then lets the menu act on what it hit.
    void PickAtCursor(float cursorX, float cursorY);
    void RefreshPickTarget();

    std::uint8_t unk00000[0x3055C];
    // 3055C
    NiPoint3 cameraPickOrigin;
    // 30568
    NiPoint3 cameraPickDirection;
    // 30574
    std::uint8_t unk30574[0xC];
    // 30580
    std::uint32_t pickState;
    std::uint32_t unk30584;
};
