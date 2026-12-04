// Source exposure: mixed (the pinned image listing; CrashLogger PDB names labelled below; through ActorProcess_700020.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: original, from the pinned image listing.
// AttackStopHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// Handle: GUESS(low); the CrashLogger map names this address Handle_140720B40
// ProcessOwner, process, unk00, unkC8, unkCC: GUESS(low)
// ActorProcess, ClearAttackData: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../ai/ActorProcess_700020.h"

// Fields of the object passed to Handle that the function uses: the process pointer at 0xF8 and
// the word at 0xC8. unk00 and unkCC are unknown fields named by their offsets.
struct ProcessOwner
{
    std::uint8_t unk00[0xC8];  // 00
    std::uint32_t unkC8;       // C8
    std::uint8_t unkCC[0x2C];  // CC
    ActorProcess* process;     // F8
};
static_assert(offsetof(ProcessOwner, unkC8) == 0xC8, "ProcessOwner::unkC8 offset");
static_assert(offsetof(ProcessOwner, process) == 0xF8, "ProcessOwner::process offset");

class AttackStopHandler
{
public:
    static bool Handle(const AttackStopHandler* a_handler, ProcessOwner* a_owner);
};
