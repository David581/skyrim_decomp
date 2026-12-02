// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x415610 Sky::Function415610
// CI hash: 0x415610 ?Function415610@Sky@@QEAAPEAVTESWeather@@_N@Z
// Adapted bodies: none
#include "Sky_415610.h"

// Returns the cached default weather, optionally refreshing it from the current climate's weather list and falling back to form ID 0x15E.
TESWeather* Sky::Function415610(bool a_refresh)
{
	if (!defaultWeather || a_refresh) {
		defaultWeather = currentClimate->weatherList.SelectWeather();
	}
	if (!defaultWeather) {
		defaultWeather = static_cast<TESWeather*>(TESForm::LookupFormById_140194230(0x15E));
	}
	return defaultWeather;
}
