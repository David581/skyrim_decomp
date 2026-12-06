// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa3d910 BSScript::PackObject<TESClass>
// CI hash: 0xa3d910 ??$PackObject@VTESClass@@@BSScript@@YA?AVVariable@0@PEAVTESClass@@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "TESClass_a3d910.h"

template BSScript::Variable BSScript::PackObject<TESClass>(TESClass* a_src, BSScript::IVirtualMachine& a_vm);
