// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa165c0 BSScript::UnpackArgument<BGSLocation*>
// CI hash: 0xa165c0 ??$UnpackArgument@PEAVBGSLocation@@@BSScript@@YAPEAVBGSLocation@@AEBVStackFrame@0@IIAEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is UnpackArgument in IVirtualMachine.h; its own steps (the index test and the frame read) are written from the pinned image listing, and the UnpackObject body it calls is adapted from CommonLibSSE-NG (MIT) as stated there.
#include "BGSLocation_a165c0.h"

template BGSLocation* BSScript::UnpackArgument<BGSLocation*>(const BSScript::StackFrame& a_frame, std::uint32_t a_index,
                                         std::uint32_t a_page, BSScript::IVirtualMachine& a_vm);
