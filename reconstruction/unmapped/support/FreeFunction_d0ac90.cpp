// Source exposure: mixed (pinned image and project headers with community and CrashLogger names).
// Code origin: original from the pinned image. CaseString follows FreeFunction_cff7e0.h at d662e1e948a1.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd0ac90 MakeUppercase
// Adapted bodies: none. Uses GASStringNode_d0aa20.h and GString_cff530.h at d662e1e948a1.
#include "FreeFunction_d0ac90.h"

// Intern the uppercase spelling with the same manager as the original string.
GASString* MakeUppercase(const GASString* a_source, GASString* a_result)
{
    GString upper = CaseString(a_source->node->data).ToUpper();
    GASStringManager* manager = a_source->node->GetManager();
    return new (a_result) GASString(manager->CreateStringNode(upper.c_str(), upper.GetByteSize()));
}
