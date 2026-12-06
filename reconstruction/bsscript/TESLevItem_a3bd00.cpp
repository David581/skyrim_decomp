// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa3bd00 BSScript::UnpackObject<TESLevItem>
// CI hash: 0xa3bd00 ??$UnpackObject@VTESLevItem@@@BSScript@@YAPEAVTESLevItem@@AEAVVariable@0@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "TESLevItem_a3bd00.h"

template TESLevItem* BSScript::UnpackObject<TESLevItem>(BSScript::Variable& a_value, BSScript::IVirtualMachine& a_vm);
