// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa3c5f0 BSScript::UnpackObject<TESLevSpell>
// CI hash: 0xa3c5f0 ??$UnpackObject@VTESLevSpell@@@BSScript@@YAPEAVTESLevSpell@@AEAVVariable@0@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "TESLevSpell_a3c5f0.h"

template TESLevSpell* BSScript::UnpackObject<TESLevSpell>(BSScript::Variable& a_value, BSScript::IVirtualMachine& a_vm);
