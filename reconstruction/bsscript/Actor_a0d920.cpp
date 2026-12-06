// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa0d920 BSScript::UnpackObject<Actor>
// CI hash: 0xa0d920 ??$UnpackObject@VActor@@@BSScript@@YAPEAVActor@@AEAVVariable@0@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "Actor_a0d920.h"

template Actor* BSScript::UnpackObject<Actor>(BSScript::Variable& a_value, BSScript::IVirtualMachine& a_vm);
