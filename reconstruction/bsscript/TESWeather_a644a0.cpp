// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa644a0 BSScript::PackObject<TESWeather>
// CI hash: 0xa644a0 ??$PackObject@VTESWeather@@@BSScript@@YA?AVVariable@0@PEAVTESWeather@@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "TESWeather_a644a0.h"

template BSScript::Variable BSScript::PackObject<TESWeather>(TESWeather* a_src, BSScript::IVirtualMachine& a_vm);
