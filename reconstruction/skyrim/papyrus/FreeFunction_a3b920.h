// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// AddForm: CRASHLOGGER_PDB(59818@2026.10.24); papyrus::LeveledItem::AddForm
// ScriptLogger, ScriptLogger: :Slot01, ScriptLogger::Log, FormEntry, FormEntry::formType, LeveledListBase, LeveledListBase::Slot01, LeveledListBase::Slot02, LeveledListBase::Slot03, LeveledListBase::Slot04, LeveledListBase::Slot05, LeveledListBase::Slot06, LeveledListBase::CanAcceptFormType, LeveledListBase::AddFormImpl, LeveledItemForm, LeveledItemForm::leveledList, LogFormError, g_msgBadType19a6208, g_msgNullForm19a5f38, vm, stackId, self, form, level, count, formType, owner, message, severity, unk00, unk1B: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

class ScriptLogger {
public:
    virtual ~ScriptLogger() = default;
    virtual void Slot01();
    virtual void Log(const char* message, std::uint32_t stackId, std::uint32_t severity);
};

struct FormEntry {
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;
};
static_assert(offsetof(FormEntry, formType) == 0x1A, "formType sits at 0x1A");

struct LeveledItemForm;

class LeveledListBase {
public:
    virtual ~LeveledListBase() = default;
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual bool CanAcceptFormType(std::uint8_t formType);

    // Appends an entry to the leveled list.
    void AddFormImpl(LeveledItemForm* owner, std::uint16_t level, std::uint16_t count, FormEntry* form);  // external
};

struct LeveledItemForm {
    std::uint8_t    unk00[0x30];
    LeveledListBase leveledList;
};
static_assert(offsetof(LeveledItemForm, leveledList) == 0x30, "leveledList sits at 0x30");

// Logs a script diagnostic associated with a form.
void LogFormError(FormEntry* form, const char* message, ScriptLogger* vm, std::uint32_t stackId, std::uint32_t severity);  // external

extern const char g_msgBadType19a6208[];
extern const char g_msgNullForm19a5f38[];

// Adds a form to the leveled item list if valid, otherwise logs an error.
void AddForm(ScriptLogger* vm, std::uint32_t stackId, LeveledItemForm* self, FormEntry* form, std::uint16_t level, std::uint16_t count);  // compared: 0xa3b920
