// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NiBSBoneLODController, PostLinkObject_140D4FFF0: CRASHLOGGER_PDB(59818@2026.10.24)
// Invoke (bound to 0xedcb50, the Leafedcb50::Invoke name given for this callee): GUESS(low) STANDIN
// Notify (callee 0xfeaae0): GUESS(low) STANDIN
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

class NiBSBoneLODController
{
public:
    void Invoke();
    void Notify(std::int32_t a_value);
    void PostLinkObject_140D4FFF0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::int32_t  unk48;  // 48
};
static_assert(offsetof(NiBSBoneLODController, unk48) == 0x48, "NiBSBoneLODController::unk48 offset");
