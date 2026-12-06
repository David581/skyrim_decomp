// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa0a830 BSScript::PackObject<TESPackage>
// CI hash: 0xa0a830 ??$PackObject@VTESPackage@@@BSScript@@YA?AVVariable@0@PEAVTESPackage@@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "TESPackage_a0a830.h"

template BSScript::Variable BSScript::PackObject<TESPackage>(TESPackage* a_src, BSScript::IVirtualMachine& a_vm);
