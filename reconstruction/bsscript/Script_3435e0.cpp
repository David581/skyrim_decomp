// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3435e0 Script::AssignText
// CI hash: 0x3435e0 ?AssignText@Script@@QEAAXPEBD@Z
// Adapted bodies: none in this unit; the shared MemoryManager header names its own.
#include "Script_3435e0.h"

void Script::AssignText(const char* newText)
{
    if (text) {
        FreeScriptBlock(text);
    }
    if (newText) {
        const std::size_t length = std::strlen(newText);
        text = static_cast<char*>(AllocateClearedScriptBlock(length + 1));
        std::memcpy(text, newText, length);
    } else {
        text = nullptr;
    }
}
