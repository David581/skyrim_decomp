// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB index.
// TESObjectREFR, TESForm, Function2f62a0, unk00, unk08, unk10, unk18, unk19, unk20, unk28, unk30, unk38, unk40, formType: GUESS(low)
// TESObjectSTAT, TESObjectSTAT::QIsSkyObject: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct TESForm
{
    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    std::uint8_t  unk18;     // 18
    std::uint8_t  unk19;     // 19
    std::uint8_t  formType;  // 1A
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm formType offset");

class TESObjectSTAT : public TESForm
{
public:
    bool QIsSkyObject() const;
};

class TESObjectREFR
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    TESForm*      unk40;  // 40 base form pointer

    bool Function2f62a0() const;
};
static_assert(offsetof(TESObjectREFR, unk40) == 0x40, "TESObjectREFR unk40 offset");
