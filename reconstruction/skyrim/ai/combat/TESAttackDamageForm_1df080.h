// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout hints).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// TESAttackDamageForm, TESAttackDamageForm::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// usAttackDamage: SYMBOLS(fo4-pdb)
// TESAttackDamageForm::~TESAttackDamageForm: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESAttackDamageForm
{
public:
    TESAttackDamageForm();
    virtual ~TESAttackDamageForm() = default;  // 00

    std::uint16_t usAttackDamage;  // 08
};
static_assert(offsetof(TESAttackDamageForm, usAttackDamage) == 0x08, "usAttackDamage offset");
