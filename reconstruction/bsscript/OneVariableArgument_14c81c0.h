// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations, also through IFunctionArguments.h; through the merged headers TESForm.h and AutoMemContext.h, names from the 2013 linker map, Fallout 4 PDB hints and sibling sources).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript::Internal::OneVariableArgument: EXE_RTTI; the class sits in an unnamed namespace in the image. The merged OneVariableArgument_14c89c0.h has it without this function and with the value as two parts
// variable: GUESS(low)
// IFunctionArguments, IFunctionArguments::operator(), Variable, AutoMemContext, kScriptEventContext, ResizeScriptValues_9d5630, ScriptValues, a_dst: from IFunctionArguments.h and the headers it includes, labelled there
#pragma once

#include <cstddef>

#include "IFunctionArguments.h"

namespace BSScript
{
namespace Internal
{
// Hands one value to a script call.
class OneVariableArgument : public IFunctionArguments
{
public:
    bool operator()(BSScrapArray<Variable>& a_dst) const override;  // 01, compared: 0x14c81c0

    Variable variable;  // 08
};
static_assert(offsetof(OneVariableArgument, variable) == 0x08, "OneVariableArgument::variable offset");
static_assert(sizeof(OneVariableArgument) == 0x18, "OneVariableArgument size");
}
}
