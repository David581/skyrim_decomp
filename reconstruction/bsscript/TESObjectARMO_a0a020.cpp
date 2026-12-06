// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa0a020 BSScript::PackObject<TESObjectARMO>
// CI hash: 0xa0a020 ??$PackObject@VTESObjectARMO@@@BSScript@@YA?AVVariable@0@PEAVTESObjectARMO@@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "TESObjectARMO_a0a020.h"

template BSScript::Variable BSScript::PackObject<TESObjectARMO>(TESObjectARMO* a_src, BSScript::IVirtualMachine& a_vm);
