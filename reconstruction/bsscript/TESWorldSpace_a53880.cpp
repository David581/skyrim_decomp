// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa53880 BSScript::PackObject<TESWorldSpace>
// CI hash: 0xa53880 ??$PackObject@VTESWorldSpace@@@BSScript@@YA?AVVariable@0@PEAVTESWorldSpace@@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "TESWorldSpace_a53880.h"

template BSScript::Variable BSScript::PackObject<TESWorldSpace>(TESWorldSpace* a_src, BSScript::IVirtualMachine& a_vm);
