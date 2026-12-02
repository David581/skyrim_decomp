// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// MovementHandlerAgentSprintActionTrigger, Activate, TESForm, LookupFormById_140194230: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08, unk10, unk18, unk20, provider, formType, formId, refHandle, FormIdProvider, GetFormId, GetRefHandle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm {
public:
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint16_t unk18;
    std::uint8_t formType;

    static TESForm* LookupFormById_140194230(std::uint32_t a_formId);
    std::uint32_t* GetRefHandle(std::uint32_t* a_out);
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

class FormIdProvider {
public:
    virtual void unk00();
    virtual std::uint32_t GetFormId();
};

class MovementHandlerAgentSprintActionTrigger {
public:
    std::uint64_t unk00;
    std::uint64_t unk08;
    FormIdProvider* provider;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint32_t formId;
    std::uint32_t refHandle;

    void Activate();
};
static_assert(offsetof(MovementHandlerAgentSprintActionTrigger, provider) == 0x10,
              "MovementHandlerAgentSprintActionTrigger::provider offset");
static_assert(offsetof(MovementHandlerAgentSprintActionTrigger, formId) == 0x28,
              "MovementHandlerAgentSprintActionTrigger::formId offset");
static_assert(offsetof(MovementHandlerAgentSprintActionTrigger, refHandle) == 0x2C,
              "MovementHandlerAgentSprintActionTrigger::refHandle offset");
