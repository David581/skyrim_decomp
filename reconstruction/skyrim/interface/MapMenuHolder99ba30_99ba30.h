// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MapMenu, MapCamera: EXE_RTTI
// MapMenu::camera, MapMenu::controlsReady, MapMenu::localMapMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// MapMenuHolder99ba30, MapMenuHolder99ba30::ToggleMap, MapMenuHolder99ba30::menu, holderUnk00, holderUnk08, holderUnk10: GUESS(low) STANDIN
// MapMenu::Function99ed20, MapMenu::Function99e640, MapCamera::Function996a00, gap00, gap3045D, gap30530, localMapShown, cameraBytes, useWorldMap: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MapCamera
{
public:
    bool Function996a00();

    std::uint8_t cameraBytes[0x90];
};

class MapMenu
{
public:
    // Compared on its own at 0x99ed20; inlined into the holder's call here.
    void Function99ed20()
    {
        if (camera.Function996a00() && (controlsReady || localMapShown)) {
            Function99e640(!localMapShown);
        }
    }
    void Function99e640(bool useWorldMap);

    std::uint8_t  gap00[0x3045c];
    // 0x3045C, the last word of the local map part
    bool          localMapShown;
    std::uint8_t  gap3045D[0x43];
    // 0x304A0
    MapCamera     camera;
    std::uint8_t  gap30530[0x5c];
    // 0x3058C
    bool          controlsReady;
};
static_assert(offsetof(MapMenu, camera) == 0x304a0, "camera offset");
static_assert(offsetof(MapMenu, controlsReady) == 0x3058c, "ready flag offset");

// Stand-in for the object that keeps a pointer to the map menu; its real class is not known.
class MapMenuHolder99ba30
{
public:
    void ToggleMap();  // compared: 0x99ba30

    std::uint64_t holderUnk00;
    std::uint64_t holderUnk08;
    std::uint64_t holderUnk10;
    // 0x18
    MapMenu*      menu;
};
