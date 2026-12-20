// Source exposure: mixed (the pinned image listing; the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x937ba0 HUDMeter::HUDMeter
// Adapted bodies: none
#include "HUDMeter_937ba0.h"

// Starts the meter completely full, then takes a reference to the movie view.
HUDMeter::HUDMeter(GPtr<GFxMovieView>& a_view) :
    fillPct(100.0f)
{
    view = a_view;
}
