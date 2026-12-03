// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0x116eef0 (skyrim/interface/IMenu_116eef0): source copied, names replaced by placeholders.
// RuntimeInfo: GUESS(low)
// Functionb64280, Ownerb64280: GUESS(low) STANDIN
// RuntimeInfoWorker, unk00, unk08, unk10: GUESS(low) STANDIN
#pragma once
#include "IMenu_116eef0.h"

class Ownerb64280
{
public:
    void Functionb64280(bool, RuntimeInfo* a_info);  // 116eef0

    static void RuntimeInfoWorker(Ownerb64280* a_self, std::uint64_t a_value, RuntimeInfo* a_info);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(offsetof(Ownerb64280, unk10) == 0x10, "Ownerb64280::unk10 offset");
