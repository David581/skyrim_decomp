// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa61710 BSScript::UnpackObject<TESQuest>
// CI hash: 0xa61710 ??$UnpackObject@VTESQuest@@@BSScript@@YAPEAVTESQuest@@AEAVVariable@0@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "TESQuest_a61710.h"

template TESQuest* BSScript::UnpackObject<TESQuest>(BSScript::Variable& a_value, BSScript::IVirtualMachine& a_vm);
