// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// IsWordUnlocked: CRASHLOGGER_PDB(59818@2026.10.24); papyrus__Game::IsWordUnlocked_140973BC0
// VMState, WordOfPower, StaticFunctionTag, WordOfPower::unk00, WordOfPower::unlockFlags, VMState::Slot00, VMState::Slot01, VMState::LogError: GUESS(low) STANDIN
// kNoneWordOfPowerMessage: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct StaticFunctionTag {
};

class WordOfPower {
public:
    std::uint8_t unk00[0x12];
    std::uint8_t unlockFlags;
};
static_assert(offsetof(WordOfPower, unlockFlags) == 0x12, "unlockFlags sits at 0x12");

class VMState {
public:
    virtual ~VMState();
    virtual void Slot01();
    virtual void LogError(const char* message, std::uint32_t stackId, std::uint32_t severity);
};

// The error text lives in the image; declared only.
extern const char kNoneWordOfPowerMessage[];

// Returns whether the word of power has its unlock bit set; logs an error for a missing form.
bool IsWordUnlocked(VMState* vm, std::uint32_t stackId, StaticFunctionTag* tag, WordOfPower* word);  // compared: 0xa25940
