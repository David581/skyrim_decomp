// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, also through IFunctionArguments.h; through the merged headers TESForm.h and AutoMemContext.h, names from the 2013 linker map, Fallout 4 PDB hints and sibling sources).
// Code origin: adapted; the clearing of the array follows the merged unmapped/support/BSTArray_14c6dd0.cpp (0x14c6dd0), which does it for an array with another storage; the rest is original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this header; see bsscript/ZeroArguments_14c86d0.cpp.
// BSScript::Internal::ZeroArguments: EXE_RTTI; the class sits in an unnamed namespace in the image
// IFunctionArguments, AutoMemContext, BSScrapArray, Variable, ScriptValues, kScriptEventContext, a_dst: from IFunctionArguments.h and the headers it includes, labelled there
// context, values, valueCount: GUESS(low); locals
#pragma once

#include "IFunctionArguments.h"

namespace BSScript
{
    namespace Internal
    {
        // The arguments of a script call that has none.
        class ZeroArguments : public BSScript::IFunctionArguments
        {
        public:
            bool operator()(BSScrapArray<BSScript::Variable>& a_dst) const override;  // compared: 0x14c86d0
        };
        static_assert(sizeof(ZeroArguments) == 0x8, "ZeroArguments has no members");
    }
}
