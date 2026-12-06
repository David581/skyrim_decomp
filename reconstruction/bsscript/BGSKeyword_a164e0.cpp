// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa164e0 BSScript::UnpackObject<BGSKeyword>
// CI hash: 0xa164e0 ??$UnpackObject@VBGSKeyword@@@BSScript@@YAPEAVBGSKeyword@@AEAVVariable@0@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "BGSKeyword_a164e0.h"

template BGSKeyword* BSScript::UnpackObject<BGSKeyword>(BSScript::Variable& a_value, BSScript::IVirtualMachine& a_vm);
