// Source exposure: mixed (local binary analysis and public names; community declarations and sibling symbol-file names through the included header).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"low","kind":"guess","owner":"BGSProcedureDialogueActivate","rationale":"vtable owner and slot; method spelling invented","slot":17},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// BGSProcedureDialogueActivate: EXE_RTTI STANDIN; the base from the image's run-time type information
// Slot17: GUESS(low)
// member, padding: GUESS(low); storage names invented for the measured member offset
#pragma once
#include "BGSProcedureBase.h"
#include <cstdint>
// Slot17: GUESS(low); method name inferred from vtable owner and slot
class BGSProcedureDialogueActivate : public BGSProcedureBase
{
public:
    BGSProcedureDialogueActivate() {}
    ~BGSProcedureDialogueActivate() override;

    std::uint32_t Slot17() const override;  // 17
};
static_assert(sizeof(BGSProcedureDialogueActivate) == 0x38, "allocation size from the listing");
