// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// MovementPlannerAgentWarp, Func7_140700880: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, LookupFormById_140194230: CRASHLOGGER_PDB(59818@2026.10.24)
// FormIdProvider, GetFormId, source, movementForm, formType, unk00, unk08, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class FormIdProvider
{
public:
    virtual ~FormIdProvider() = default;  // 00
    virtual std::uint32_t GetFormId() = 0;  // 08
};

class TESForm
{
public:
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A

    static TESForm* LookupFormById_140194230(std::uint32_t a_formId);
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType");

class MovementPlannerAgentWarp
{
public:
    std::uint64_t unk00;          // 00
    std::uint64_t unk08;          // 08
    FormIdProvider* source;       // 10
    std::uint8_t unk18[0x78];     // 18
    TESForm* movementForm;        // 90

    void Func7_140700880();
};
static_assert(offsetof(MovementPlannerAgentWarp, source) == 0x10, "MovementPlannerAgentWarp::source");
static_assert(offsetof(MovementPlannerAgentWarp, movementForm) == 0x90, "MovementPlannerAgentWarp::movementForm");
