// Source exposure: mixed (binary-analysis of the pinned image, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x415440 Sky::Function415440
#include "Sky_415440.h"

// Update default or override weather and start or reset transition acceleration.
void Sky::Function415440(TESWeather* a_weather, bool a_override, bool a_accelerate)
{
    if (currentWeather)
    {
        if (a_override)
        {
            overrideWeather = a_weather;
        }
        else
        {
            defaultWeather = a_weather;
            g_unk21A36F0->unk48 = nullptr;
            region = nullptr;
        }

        if (a_accelerate && lastWeather && !(flags & 0x8u))
        {
            flags |= 0x8u;
            unk1D8 = unk1B8;
        }
        else if (a_accelerate && !lastWeather)
        {
            flags &= ~0x8u;
            unk1D8 = 0;
        }
    }
    else
    {
        Function415540(a_weather, a_override, a_accelerate);
    }
}
