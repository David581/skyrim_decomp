// 0xa1e3d0 Functiona1e3d0
// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included dispatcher headers).
// Code origin: original reconstruction from the pinned image listing, using the merged dispatcher helper in bsscript/NativeFunction1_a1e1f0.h.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)

#include "FreeFunction_a1e3d0.h"

// Reads the float argument from the script stack frame and dispatches to the shared native-function helper.
bool Functiona1e3d0(const BSScript::NativeFunction1<BGSShaderParticleGeometryData, void, float>* a_self,
    BSScript::Variable& a_baseValue, BSScript::IVirtualMachine& a_vm, std::uint32_t a_stackID,
    BSScript::Variable& a_resultValue, const BSScript::StackFrame& a_frame)
{
    const BSScript::Stack* stack = a_frame.parent;
    std::uint32_t          page = stack->GetPageForFrame(&a_frame);
    float                  arg0 = BSScript::UnpackArgument<float>(a_frame, 0, page, a_vm);
    return BSScript::Detail::DispatchNativeFunction1(a_baseValue, a_self->stub, arg0, a_vm, a_stackID, a_resultValue);
}
