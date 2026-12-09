// Source exposure: mixed (community declarations; sibling-build symbol names; permitted sibling game code; pinned-image observations).
// Code origin: adapted permitted sibling body; the AI data members follow the community declaration
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1de8f0 TESAIForm::CopyAIData
// Sibling source: fo4-private@1b765c70 src/Shared/FormComponents/TESAIForm.cpp:71
// Adapted bodies: TESAIForm::CopyAIData from TESAIForm::CopyAIData, fo4-private@1b765c70 src/Shared/FormComponents/TESAIForm.cpp:71, author-permission.
#include "TESAIForm_1de8f0.h"
#include <cstring>

// Copies the source's AI data into this form's AI data with memcpy_s.
void TESAIForm::CopyAIData(TESAIForm* source)
{
    memcpy_s(&aiData, sizeof(aiData), &source->aiData, sizeof(source->aiData));
}
