// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa3a190 BSScript::UnpackObject<TESGlobal>
// CI hash: 0xa3a190 ??$UnpackObject@VTESGlobal@@@BSScript@@YAPEAVTESGlobal@@AEAVVariable@0@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "TESGlobal_a3a190.h"

template TESGlobal* BSScript::UnpackObject<TESGlobal>(BSScript::Variable& a_value, BSScript::IVirtualMachine& a_vm);
