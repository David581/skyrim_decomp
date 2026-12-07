// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x416bd0 Sky::Function416bd0
// CI hash: 0x416bd0 ?Function416bd0@Sky@@QEAAPEAVTESWeather@@I@Z
// Adapted bodies: none
#include "Sky_416bd0.h"

// Picks a weather of the given kind: from the interior cell's source when it
// has one, else from the global helper's source, else from the current
// climate's weather list; nullptr when none of them exists.
TESWeather* Sky::Function416bd0(std::uint32_t kind)
{
    WeatherSource* source = nullptr;
    TESObjectCELL* cell = g_tes32303b8->interiorCell;
    if (cell) {
        source = cell->Function2bf310();
    }
    if (!source) {
        source = g_skyHelper21a36f0->weatherSource;
    }
    if (source) {
        return source->Function24f7c0(kind);
    }
    if (currentClimate) {
        return currentClimate->weatherList.Function30a500(kind);
    }
    return nullptr;
}
