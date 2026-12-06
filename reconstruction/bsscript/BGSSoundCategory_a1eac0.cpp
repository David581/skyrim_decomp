// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa1eac0 BSScript::UnpackObject<BGSSoundCategory>
// CI hash: 0xa1eac0 ??$UnpackObject@VBGSSoundCategory@@@BSScript@@YAPEAVBGSSoundCategory@@AEAVVariable@0@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "BGSSoundCategory_a1eac0.h"

template BGSSoundCategory* BSScript::UnpackObject<BGSSoundCategory>(BSScript::Variable& a_value, BSScript::IVirtualMachine& a_vm);
