// Source exposure: mixed (the pinned image listing; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Console, ReleaseGlobals, ConsoleHandler, ConsoleState, gConsoleHandler, gConsoleState: GUESS(low)
// CreateGlobals, a_size: GUESS(low)
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>

#include "../../bscore/MemoryManager.h"

class ConsoleHandler
{
public:
    virtual ~ConsoleHandler();
};

class ConsoleState
{
public:
    // Comes from the engine's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    ConsoleState();  // callee at 0x347910
    ~ConsoleState();
};

extern ConsoleHandler* gConsoleHandler;
extern ConsoleState*   gConsoleState;

class Console
{
public:
    static void CreateGlobals();   // compared: 0x909ba0
    static void ReleaseGlobals();  // compared: 0x909da0
};
