// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; pinned-image observations, community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDescription, BSString, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// TESDescription::GetDescription: CRASHLOGGER_PDB(59818@2026.10.24)
// Function1e1530, Function1e1710, LocalText1e1530, TextBuffer1e1530, buffer, text, length, unk38, unk40, a_first, a_second, a_owner, a_field, a_text: GUESS(low); provisional names and shapes
// 0x1e1530 TESDescription::Function1e1530
// Adapted bodies: none
#include "TESDescription_1e1530.h"

void TESDescription::Function1e1530(BSString& a_text, std::uint64_t a_first, std::uint64_t a_second, TESForm* a_owner, std::uint32_t a_field)
{
    LocalText1e1530 scratch(a_first, a_second);
    GetDescription(a_text, a_owner, a_field);
    a_text.Function1e1710(&scratch);
}
