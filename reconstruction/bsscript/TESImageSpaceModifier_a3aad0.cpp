// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa3aad0 BSScript::UnpackObject<TESImageSpaceModifier>
// CI hash: 0xa3aad0 ??$UnpackObject@VTESImageSpaceModifier@@@BSScript@@YAPEAVTESImageSpaceModifier@@AEAVVariable@0@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "TESImageSpaceModifier_a3aad0.h"

template TESImageSpaceModifier* BSScript::UnpackObject<TESImageSpaceModifier>(BSScript::Variable& a_value, BSScript::IVirtualMachine& a_vm);
