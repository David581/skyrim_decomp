// Source exposure: mixed (CrashLogger PDB names; community declarations; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, later revised after the Fallout 4 constructor; names as labelled below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_c_o2.cpp:960
// Adapted bodies: BGSSceneActionTimer::BGSSceneActionTimer, from the constructor of the same class in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_c_o2.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSceneAction, BGSSceneActionTimer: EXE_RTTI
// BGSSceneActionTimer::BGSSceneActionTimer: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSceneActionTimer::timerSeconds, BGSSceneAction::actorID, BGSSceneAction::startPhase, BGSSceneAction::endPhase, BGSSceneAction::flags, BGSSceneAction::index: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSceneAction::running, BGSSceneAction::complete, BGSSceneActionTimer::timer, BGSSceneActionTimer::scriptEndRun, BGSSceneActionTimer::runEnd: GUESS(low); the last three after fTimer, bScriptEndRun and bRunEnd of the Fallout 4 class
// g_memoryContext_tls_0x768: GUESS(low); named as in the merged header bscore/AutoMemContext.h
// ScopedMemContext, ScopedMemContext::oldContext: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The current allocation context of the running thread.
extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

// Puts the thread's allocation context back to what it was when the scope began.
struct ScopedMemContext
{
    ScopedMemContext() : oldContext(g_memoryContext_tls_0x768) {}
    ~ScopedMemContext() { g_memoryContext_tls_0x768 = oldContext; }

    std::uint32_t oldContext;
};

class BGSSceneAction
{
public:
    // Starts as an action of no actor that covers the first phase and has not run.
    BGSSceneAction() :
        actorID(0xFFFFFFFF),
        startPhase(0),
        endPhase(0),
        flags(0),
        running(0),
        complete(0),
        index(0)
    {
    }
    virtual ~BGSSceneAction();

    std::uint32_t actorID;       // 08
    std::uint16_t startPhase;    // 0C
    std::uint16_t endPhase;      // 0E
    std::uint32_t flags;         // 10
    std::uint8_t  running : 1;   // 14, bit 0
    std::uint8_t  complete : 1;  // 14, bit 1
    std::uint32_t index : 30;    // 18
};
static_assert(sizeof(BGSSceneAction) == 0x20, "BGSSceneAction size");

class BGSSceneActionTimer : public BGSSceneAction
{
public:
    BGSSceneActionTimer();  // compared: 0x3ace30
    ~BGSSceneActionTimer() override;

    float timerSeconds;  // 20
    float timer;         // 24
    bool  scriptEndRun;  // 28
    bool  runEnd;        // 29
};
static_assert(offsetof(BGSSceneActionTimer, timerSeconds) == 0x20, "BGSSceneActionTimer::timerSeconds offset");
static_assert(offsetof(BGSSceneActionTimer, scriptEndRun) == 0x28, "BGSSceneActionTimer::scriptEndRun offset");
static_assert(sizeof(BGSSceneActionTimer) == 0x30, "BGSSceneActionTimer size");
