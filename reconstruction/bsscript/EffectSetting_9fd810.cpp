// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9fd810 BSScript::PackObject<EffectSetting>
// CI hash: 0x9fd810 ??$PackObject@VEffectSetting@@@BSScript@@YA?AVVariable@0@PEAVEffectSetting@@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "EffectSetting_9fd810.h"

template BSScript::Variable BSScript::PackObject<EffectSetting>(EffectSetting* a_src, BSScript::IVirtualMachine& a_vm);
