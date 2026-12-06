// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa343c0 BSScript::UnpackObject<TESEffectShader>
// CI hash: 0xa343c0 ??$UnpackObject@VTESEffectShader@@@BSScript@@YAPEAVTESEffectShader@@AEAVVariable@0@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "TESEffectShader_a343c0.h"

template TESEffectShader* BSScript::UnpackObject<TESEffectShader>(BSScript::Variable& a_value, BSScript::IVirtualMachine& a_vm);
