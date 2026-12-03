// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0x66ec60 (skyrim/interface/IGiftMenuScriptCallback_66ec60): source copied, names replaced by placeholders.
// Function66e660, Owner66e660: GUESS(low) STANDIN
// unk00, target08, flag10: GUESS(low) STANDIN
#pragma once
#include "IGiftMenuScriptCallback_66ec60.h"

class Owner66e660
{
public:
    std::uint32_t Function66e660();

    std::uint64_t unk00;   // 00
    void*         target08; // 08
    std::uint8_t  flag10;   // 10
};
static_assert(offsetof(Owner66e660, target08) == 0x08, "target08 offset");
static_assert(offsetof(Owner66e660, flag10) == 0x10, "flag10 offset");
