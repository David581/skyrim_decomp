// Source exposure: mixed (permitted sibling game code; pinned-image observations).
// Code origin: original compact layout using target observations
// SPDX-License-Identifier: CC0-1.0
// TESAIForm, TESAIForm::AIData, TESAIForm::CopyAIData: SIBLING(fo4-private@1b765c70, author-permission)
// TESAIForm::vptr: GUESS(low) STANDIN; unaccessed base component storage
#pragma once
#include <cstddef>
#include <cstdint>
class TESAIForm {
public:
    void CopyAIData(TESAIForm* source);
    void* vptr;
    uint8_t AIData[12];
};
static_assert(offsetof(TESAIForm, AIData) == 8, "AI data offset");
