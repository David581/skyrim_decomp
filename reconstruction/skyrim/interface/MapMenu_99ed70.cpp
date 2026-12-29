// Source exposure: mixed (run-time type information; community declarations; CrashLogger PDB layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x99ed70 MapMenu_99ed70::Function99ed70
// CI hash: 0x99ed70 ?Function99ed70@MapMenu_99ed70@@QEAAXXZ
// Adapted bodies: none
#include "MapMenu_99ed70.h"

// Lets the movie click the selected marker; without one, runs the menu's own handling. Does nothing before the controls are ready.
void MapMenu_99ed70::Function99ed70()
{
    if (controlsReady) {
        if (selectedMarker >= 0) {
            FxResponseArgs<0> args;
            FxDelegate::Invoke(uiMovie, kClickSelectedMarker1987368, args);
        } else {
            Function99e7f0();
        }
    }
}
