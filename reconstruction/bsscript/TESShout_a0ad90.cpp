// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa0ad90 BSScript::PackObject<TESShout>
// CI hash: 0xa0ad90 ??$PackObject@VTESShout@@@BSScript@@YA?AVVariable@0@PEAVTESShout@@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "TESShout_a0ad90.h"

template BSScript::Variable BSScript::PackObject<TESShout>(TESShout* a_src, BSScript::IVirtualMachine& a_vm);
