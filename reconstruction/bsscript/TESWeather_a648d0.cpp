// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa648d0 BSScript::UnpackObject<TESWeather>
// CI hash: 0xa648d0 ??$UnpackObject@VTESWeather@@@BSScript@@YAPEAVTESWeather@@AEAVVariable@0@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "TESWeather_a648d0.h"

template TESWeather* BSScript::UnpackObject<TESWeather>(BSScript::Variable& a_value, BSScript::IVirtualMachine& a_vm);
