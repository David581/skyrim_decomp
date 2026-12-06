// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa3ffc0 BSScript::UnpackObject<TESObjectCELL>
// CI hash: 0xa3ffc0 ??$UnpackObject@VTESObjectCELL@@@BSScript@@YAPEAVTESObjectCELL@@AEAVVariable@0@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "TESObjectCELL_a3ffc0.h"

template TESObjectCELL* BSScript::UnpackObject<TESObjectCELL>(BSScript::Variable& a_value, BSScript::IVirtualMachine& a_vm);
