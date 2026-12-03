// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x461e10 (skyrim/ai/BGSProcedureDialogueExecState_461e10): source copied, names replaced by placeholders.
// BGSProcedureDialogueExecStateBase, BGSProcedureDialogueExecStateMember,
// Owner9ed7c0: GUESS(low) STANDIN
// unk08, unk10, member18: GUESS(low) STANDIN
#pragma once
#include "BGSProcedureDialogueExecState_461e10.h"

class Owner9ed7c0 : public BGSProcedureDialogueExecStateBase {
public:
    ~Owner9ed7c0() override;

    std::uint64_t unk08;
    std::uint64_t unk10;
    BGSProcedureDialogueExecStateMember member18;
};
static_assert(offsetof(Owner9ed7c0, member18) == 0x18,
    "Owner9ed7c0::member18 offset mismatch");
