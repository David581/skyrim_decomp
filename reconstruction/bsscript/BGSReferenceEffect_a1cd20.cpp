// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa1cd20 BSScript::UnpackObject<BGSReferenceEffect>
// CI hash: 0xa1cd20 ??$UnpackObject@VBGSReferenceEffect@@@BSScript@@YAPEAVBGSReferenceEffect@@AEAVVariable@0@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "BGSReferenceEffect_a1cd20.h"

template BGSReferenceEffect* BSScript::UnpackObject<BGSReferenceEffect>(BSScript::Variable& a_value, BSScript::IVirtualMachine& a_vm);
