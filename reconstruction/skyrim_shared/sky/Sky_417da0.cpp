// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names; sibling sources through the included header).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x417da0 Sky::LoadGame
// CI hash: 0x417da0 ?LoadGame@Sky@@QEAAXPEAVLoadBuffer_417da0@@@Z
// Adapted bodies: none
#include "Sky_417da0.h"

// Reads the climate, the weathers and the timers of the sky from a saved game, then the effects that were running.
void Sky::LoadGame(LoadBuffer_417da0* a_buffer)
{
    if (!g_saveLoadGame3223e18->IsFlag6Set()) {
        currentClimate = a_buffer->ReadForm<TESClimate>();
        currentWeather = a_buffer->ReadForm<TESWeather>();
        lastWeather = a_buffer->ReadForm<TESWeather>();
        defaultWeather = a_buffer->ReadForm<TESWeather>();
        overrideWeather = a_buffer->ReadForm<TESWeather>();
        region = a_buffer->ReadForm<TESRegion>();
        a_buffer->LoadValue(currentGameHour);
        a_buffer->LoadValue(lastWeatherUpdate);
        a_buffer->LoadValue(currentWeatherPct);
        a_buffer->LoadValue(flags);
        flags |= kFlag1;
        a_buffer->LoadValue(unk1D8);
        a_buffer->LoadValue(unk174);
        a_buffer->LoadValue(unk178);
        a_buffer->LoadValue(unk17C);
        a_buffer->LoadValue(unk1A4);
        a_buffer->LoadValue(unk1A8);
        a_buffer->LoadValue(unk1BC);
        std::uint8_t effects;
        a_buffer->LoadValue(effects);
        if (effects & kHasCurrentEffect) {
            currentReferenceEffect = new ModelReferenceEffect(&effectController);
            currentReferenceEffect->LoadGame(a_buffer);
        }
        if (effects & kHasLastEffect) {
            lastReferenceEffect = new ModelReferenceEffect(&effectController);
            lastReferenceEffect->LoadGame(a_buffer);
        }
    }
}
