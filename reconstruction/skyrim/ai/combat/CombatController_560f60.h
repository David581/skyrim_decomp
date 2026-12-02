// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// CombatController: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatController::ActivatedReference: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08: GUESS(low); unknown fields named by their offsets
// ForwardActivated: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Callee at RVA 0x856190; name and parameter types are guesses.
void ForwardActivated(void* a_target, void* a_p1, void* a_p2, void* a_p3, bool a_flag);

class CombatController
{
public:
    void ActivatedReference(void* a_p1, void* a_p2, void* a_p3, bool a_flag);  // 00

    std::uint64_t unk00;  // 00
    void*         unk08;  // 08
};
static_assert(offsetof(CombatController, unk08) == 0x08, "CombatController::unk08 offset");
