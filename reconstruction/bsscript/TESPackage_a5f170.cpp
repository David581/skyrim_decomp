// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa5f170 BSScript::UnpackObject<TESPackage>
// CI hash: 0xa5f170 ??$UnpackObject@VTESPackage@@@BSScript@@YAPEAVTESPackage@@AEAVVariable@0@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "TESPackage_a5f170.h"

template TESPackage* BSScript::UnpackObject<TESPackage>(BSScript::Variable& a_value, BSScript::IVirtualMachine& a_vm);
