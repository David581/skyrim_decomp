// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BGSGamebryoSequenceGenerator: CRASHLOGGER_PDB(59818@2026.10.24)
// hkStringPtr, ctor_1409cb860: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionbaf9d0, unk00-unk40, m_pSequence: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkStringPtr
{
    char* m_stringAndFlag_0;  // 00

    void ctor_1409cb860(const char* a_text);
};
static_assert(sizeof(hkStringPtr) == 0x8, "hkStringPtr size");

class BGSGamebryoSequenceGenerator
{
public:
    std::uint64_t unk00;      // 00
    std::uint64_t unk08;      // 08
    std::uint64_t unk10;      // 10
    std::uint64_t unk18;      // 18
    std::uint64_t unk20;      // 20
    std::uint64_t unk28;      // 28
    std::uint64_t unk30;      // 30
    std::uint64_t unk38;      // 38
    std::uint64_t unk40;      // 40
    void*         m_pSequence;  // 48

    bool Functionbaf9d0(hkStringPtr* a_reason);
};
static_assert(offsetof(BGSGamebryoSequenceGenerator, m_pSequence) == 0x48, "m_pSequence offset");
