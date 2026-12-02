// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSProcedureDialogueExecState: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedureDialogueExecStateBase, BGSProcedureDialogueExecStateMember,
// unk08, unk10, member18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSProcedureDialogueExecStateBase {
public:
    virtual ~BGSProcedureDialogueExecStateBase() {}
};

class BGSProcedureDialogueExecStateMember {
public:
    ~BGSProcedureDialogueExecStateMember();
};

class BGSProcedureDialogueExecState : public BGSProcedureDialogueExecStateBase {
public:
    ~BGSProcedureDialogueExecState() override;

    std::uint64_t unk08;
    std::uint64_t unk10;
    BGSProcedureDialogueExecStateMember member18;
};

static_assert(offsetof(BGSProcedureDialogueExecState, member18) == 0x18,
    "BGSProcedureDialogueExecState::member18 offset mismatch");
