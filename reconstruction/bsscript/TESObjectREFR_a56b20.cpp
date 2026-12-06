// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa56b20 BSScript::UnpackObject<TESObjectREFR>
// CI hash: 0xa56b20 ??$UnpackObject@VTESObjectREFR@@@BSScript@@YAPEAVTESObjectREFR@@AEAVVariable@0@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "TESObjectREFR_a56b20.h"

template TESObjectREFR* BSScript::UnpackObject<TESObjectREFR>(BSScript::Variable& a_value, BSScript::IVirtualMachine& a_vm);
