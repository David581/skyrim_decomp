// Near miss: 1.0 alignment distance | eh-frame
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1c2170 TESDataHandler::LoadScripts
// Adapted bodies: none
#include "include/1c2170/TESDataHandler_1c2170.h"

void TESDataHandler::LoadScripts()
{
    constexpr std::uint32_t script = static_cast<std::uint32_t>(FormType::Script);
    for (TESForm** it = formArrays[script].begin(); it != formArrays[script].end(); ++it) {
        (*it)->InitItemImpl();
    }
}
