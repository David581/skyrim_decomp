// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included dispatcher headers).
// Code origin: original reconstruction from the pinned image listing, using the merged dispatcher helper in bsscript/NativeFunction1_a1e1f0.h.
// Functiona1e3d0: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bsscript/NativeFunction1_a1e1f0.h"

// Reads the float argument from the script stack frame and dispatches to the shared native-function helper.
bool Functiona1e3d0(const BSScript::NativeFunction1<BGSShaderParticleGeometryData, void, float>* a_self,
    BSScript::Variable& a_baseValue, BSScript::IVirtualMachine& a_vm, std::uint32_t a_stackID,
    BSScript::Variable& a_resultValue, const BSScript::StackFrame& a_frame);  // compared: 0xa1e3d0
