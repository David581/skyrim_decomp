// Source exposure: mixed (pinned image listing; CrashLogger PDB names; private decompiler hint for the vtable owner).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0x4649b0 (skyrim/ai/BGSProcedureEatExecState_4649b0): source copied, names replaced by placeholders.
// Function128aa20, Owner128aa20: GUESS(low) STANDIN
// unk08: GUESS(low) STANDIN
#pragma once
#include "BGSProcedureEatExecState_4649b0.h"
#include <new>

class Owner128aa20
{
public:
    Owner128aa20();
    virtual ~Owner128aa20();  // 00

    void Function128aa20();

    std::uint64_t unk08{};  // 08
};
static_assert(offsetof(Owner128aa20, unk08) == 0x08, "Owner128aa20::unk08 offset");
