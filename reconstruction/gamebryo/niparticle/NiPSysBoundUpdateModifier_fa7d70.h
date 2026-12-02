// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NiPSysBoundUpdateModifier, CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// ModifierCopyfa0f00 (base, inferred from the qualified call on this): GUESS(low)
// flags, CopyFlagsWord: GUESS(low)
#pragma once

#include <cstdint>

#include "ModifierCopyfa0f00_fa0f00.h"

struct NiCloningProcess;
void CopyFlagsWord(void* a_destination, std::uint16_t a_flags);

class NiPSysBoundUpdateModifier : public ModifierCopyfa0f00
{
public:
    void CopyMembers(NiPSysBoundUpdateModifier* destination, NiCloningProcess& process);

    std::uint16_t flags;  // 30
};
static_assert(sizeof(ModifierCopyfa0f00) == 0x30, "ModifierCopyfa0f00 size");
