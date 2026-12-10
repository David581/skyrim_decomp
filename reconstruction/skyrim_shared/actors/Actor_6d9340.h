// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// GetProcessForm, GetProcessCount, Actor, AIProcess, TESForm, currentProcess, flags, Function700060, Function700020, Function387ff0, FlagIsSet: GUESS(low); stand-in members and classes
// Function6d9340: CRASHLOGGER_PDB(59818@2026.10.24); the size is known, no name
#pragma once

#include <cstddef>
#include <cstdint>

// FlagIsSet: GUESS(low); a flag-word bit test by bit index, taking the word by value.
inline bool FlagIsSet(std::uint32_t a_flags, std::uint32_t a_bit)
{
    std::uint32_t shifted = a_flags >> a_bit;
    return (shifted & 1u) == 1u;
}

class Actor;

class TESForm
{
public:
    bool Function387ff0(Actor* a_actor);

    std::uint8_t pad00[0x10];
    std::uint32_t flags;
};

class AIProcess
{
public:
    TESForm* Function700060();
    std::uint32_t Function700020();
};

class Actor
{
public:
    bool Function6d9340(Actor* a_other);  // compared: 0x6d9340

    TESForm* GetProcessForm()
    {
        if (currentProcess) {
            return currentProcess->Function700060();
        }
        return nullptr;
    }

    std::uint32_t GetProcessCount()
    {
        if (currentProcess) {
            return currentProcess->Function700020();
        }
        return 0;
    }

    std::uint8_t pad00[0xF8];
    AIProcess* currentProcess;
};

static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor layout");
