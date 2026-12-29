// Source exposure: mixed (run-time type information; community declarations; CrashLogger PDB layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MapMenu_99ed70: STANDIN EXE_RTTI; the merged MapMenu declarations leave these members out
// MapMenu_99ed70::selectedMarker, MapMenu_99ed70::controlsReady: CRASHLOGGER_PDB(59818@2026.10.24)
// MapMenu_99ed70::Function99ed70, MapMenu_99ed70::Function99e7f0, MapMenu_99ed70::unk30, MapMenu_99ed70::unk3055C: GUESS(low)
// kClickSelectedMarker1987368: GUESS(low)
// IMenu, FxResponseArgs, FxDelegate: from the included header, labelled there
#pragma once

#include "skyrim/interface/InventoryMenu_9451e0.h"

class MapMenu_99ed70 : public IMenu
{
public:
    void Function99ed70();  // compared: 0x99ed70
    void Function99e7f0();  // callee at 0x99e7f0

    std::uint8_t unk30[0x30528];  // 00030
    std::int32_t selectedMarker;  // 30558
    std::uint8_t unk3055C[0x30];  // 3055C
    bool         controlsReady;   // 3058C
};
static_assert(offsetof(MapMenu_99ed70, selectedMarker) == 0x30558, "MapMenu_99ed70::selectedMarker offset");
static_assert(offsetof(MapMenu_99ed70, controlsReady) == 0x3058C, "MapMenu_99ed70::controlsReady offset");

// The name of the movie's method that clicks the selected marker (text not reproduced).
extern const char kClickSelectedMarker1987368[];
