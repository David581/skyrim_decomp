// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9fdef0 BSScript::UnpackObject<ActiveEffect>
// CI hash: 0x9fdef0 ??$UnpackObject@VActiveEffect@@@BSScript@@YAPEAVActiveEffect@@AEAVVariable@0@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "ActiveEffect_9fdef0.h"

template ActiveEffect* BSScript::UnpackObject<ActiveEffect>(BSScript::Variable& a_value, BSScript::IVirtualMachine& a_vm);
