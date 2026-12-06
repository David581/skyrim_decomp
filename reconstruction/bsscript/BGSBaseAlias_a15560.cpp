// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa15560 BSScript::UnpackObject<BGSBaseAlias>
// CI hash: 0xa15560 ??$UnpackObject@VBGSBaseAlias@@@BSScript@@YAPEAVBGSBaseAlias@@AEAVVariable@0@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "BGSBaseAlias_a15560.h"

template BGSBaseAlias* BSScript::UnpackObject<BGSBaseAlias>(BSScript::Variable& a_value, BSScript::IVirtualMachine& a_vm);
