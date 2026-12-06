// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa1a660 BSScript::UnpackObject<BGSMessage>
// CI hash: 0xa1a660 ??$UnpackObject@VBGSMessage@@@BSScript@@YAPEAVBGSMessage@@AEAVVariable@0@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "BGSMessage_a1a660.h"

template BGSMessage* BSScript::UnpackObject<BGSMessage>(BSScript::Variable& a_value, BSScript::IVirtualMachine& a_vm);
