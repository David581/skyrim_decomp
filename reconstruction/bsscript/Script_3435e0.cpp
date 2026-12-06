// Source exposure: mixed (community declarations; permitted sibling game code, resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3435e0 Script::AssignText
// CI hash: 0x3435e0 ?AssignText@Script@@QEAAXPEBD@Z
// Adapted bodies: Script::AssignText resembles, same shape, Script::SetText in momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:673 (CC0-1.0); that body was not opened while drafting, and no name is taken from it (its names are Xbox 360 symbol derived). The shared MemoryManager header names its own.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:673 (resemblance only)
#include "Script_3435e0.h"

void Script::AssignText(const char* replacement)
{
    if (text) {
        FreeScriptBlock(text);
    }
    if (replacement) {
        const std::size_t length = std::strlen(replacement);
        text = static_cast<char*>(AllocateClearedScriptBlock(length + 1));
        std::memcpy(text, replacement, length);
    } else {
        text = nullptr;
    }
}
