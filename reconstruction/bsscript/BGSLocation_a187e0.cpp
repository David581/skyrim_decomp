// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa187e0 BSScript::UnpackObject<BGSLocation>
// CI hash: 0xa187e0 ??$UnpackObject@VBGSLocation@@@BSScript@@YAPEAVBGSLocation@@AEAVVariable@0@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "BGSLocation_a187e0.h"

template BGSLocation* BSScript::UnpackObject<BGSLocation>(BSScript::Variable& a_value, BSScript::IVirtualMachine& a_vm);
