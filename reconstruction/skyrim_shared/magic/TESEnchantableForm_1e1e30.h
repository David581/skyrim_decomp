// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout hints).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// TESEnchantableForm, TESEnchantableForm::TESEnchantableForm: CRASHLOGGER_PDB(59818@2026.10.24)
// ~TESEnchantableForm: GUESS(low)
// unk08, unk10: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

class TESEnchantableForm
{
public:
    TESEnchantableForm();
    virtual ~TESEnchantableForm();  // 00

    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};
static_assert(offsetof(TESEnchantableForm, unk08) == 0x08, "TESEnchantableForm::unk08 offset");
static_assert(offsetof(TESEnchantableForm, unk10) == 0x10, "TESEnchantableForm::unk10 offset");
