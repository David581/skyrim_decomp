// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSSceneAction, BGSSceneActionTimer: EXE_RTTI
// BGSSceneActionTimer::BGSSceneActionTimer, BGSSceneActionTimer::timerSeconds, BGSSceneActionTimer::unk24, BGSSceneActionTimer::unk28, BGSSceneAction::actorID, BGSSceneAction::startPhase, BGSSceneAction::endPhase, BGSSceneAction::flags, BGSSceneAction::index: CRASHLOGGER_PDB(59818@2026.10.24)
// g_tlsMemContext, ScopedMemContext, oldContext, bit0, bit1, pad15, pad1C, unk29, pad2A, pad2C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsMemContext;

struct ScopedMemContext
{
    ScopedMemContext() : oldContext(g_tlsMemContext) {}
    ~ScopedMemContext() { g_tlsMemContext = oldContext; }

    std::uint32_t oldContext;
};

class BGSSceneAction
{
public:
    BGSSceneAction() :
        actorID(0xFFFFFFFFu),
        startPhase(0),
        endPhase(0),
        flags(0),
        bit0(0),
        bit1(0),
        index(0)
    {
    }
    virtual ~BGSSceneAction();

    std::uint32_t actorID;
    std::uint16_t startPhase;
    std::uint16_t endPhase;
    std::uint32_t flags;
    std::uint8_t bit0 : 1;
    std::uint8_t bit1 : 1;
    std::uint8_t pad15[3];
    std::uint32_t index : 30;
    std::uint32_t pad1C;
};
static_assert(sizeof(BGSSceneAction) == 0x20, "BGSSceneAction size");

class BGSSceneActionTimer : public BGSSceneAction
{
public:
    BGSSceneActionTimer();  // compared: 0x3ace30

    float timerSeconds;
    std::uint32_t unk24;
    bool unk28;
    bool unk29;
    std::uint16_t pad2A;
    std::uint32_t pad2C;
};
static_assert(sizeof(BGSSceneActionTimer) == 0x30, "BGSSceneActionTimer size");
