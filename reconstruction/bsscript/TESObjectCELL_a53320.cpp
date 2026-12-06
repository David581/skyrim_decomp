// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa53320 BSScript::PackObject<TESObjectCELL>
// CI hash: 0xa53320 ??$PackObject@VTESObjectCELL@@@BSScript@@YA?AVVariable@0@PEAVTESObjectCELL@@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "TESObjectCELL_a53320.h"

template BSScript::Variable BSScript::PackObject<TESObjectCELL>(TESObjectCELL* a_src, BSScript::IVirtualMachine& a_vm);
