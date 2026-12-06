// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa2ffd0 BSScript::UnpackObject<BGSListForm>
// CI hash: 0xa2ffd0 ??$UnpackObject@VBGSListForm@@@BSScript@@YAPEAVBGSListForm@@AEAVVariable@0@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "BGSListForm_a2ffd0.h"

template BGSListForm* BSScript::UnpackObject<BGSListForm>(BSScript::Variable& a_value, BSScript::IVirtualMachine& a_vm);
