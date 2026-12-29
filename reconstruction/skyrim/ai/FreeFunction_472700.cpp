// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; the image's run-time type information; community declarations, Fallout 4 PDB names and sibling game-code names, through the included headers).
// Code origin: original reconstruction from the pinned image listing; the table search in the header is adapted from the sibling cited there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none here; the table search is in BSTCreateFactoryManager_4508f0.h.
// creator, object: GUESS(low)
// 0x472700 CreateProcedure
// CI hash: 0x472700 ?CreateProcedure@@YAPEAVIProcedure@@AEBVBSFixedString@@@Z
#include "FreeFunction_472700.h"

// Asks the creator that is registered under the name for a new object. Gives null when there is none.
IProcedure* CreateProcedure(const BSFixedString& a_name)
{
    IProcedure* object = nullptr;
    IBSTCreator<IProcedure>* creator = nullptr;
    if (ProcedureFactory::GetSingleton()->GetAt(a_name, creator) && creator) {
        object = creator->Create();
    }
    return object;
}
