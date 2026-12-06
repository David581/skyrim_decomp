// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa3d660 BSScript::PackObject<BGSListForm>
// CI hash: 0xa3d660 ??$PackObject@VBGSListForm@@@BSScript@@YA?AVVariable@0@PEAVBGSListForm@@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "BGSListForm_a3d660.h"

template BSScript::Variable BSScript::PackObject<BGSListForm>(BGSListForm* a_src, BSScript::IVirtualMachine& a_vm);
