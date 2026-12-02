// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// TESForm, IsDefaultForm, formID: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    std::uint64_t unk00;   // 00
    std::uint64_t unk08;   // 08
    std::uint32_t unk10;   // 10
    std::uint32_t formID;  // 14

    bool IsDefaultForm() const;  // 1e6620
};
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
