// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Console, ReleaseGlobals, ConsoleHandler, ConsoleState, gConsoleHandler, gConsoleState: GUESS(low)
#pragma once

class ConsoleHandler
{
public:
    virtual ~ConsoleHandler();
};

class ConsoleState
{
public:
    ~ConsoleState();
};

extern ConsoleHandler* gConsoleHandler;
extern ConsoleState*   gConsoleState;

class Console
{
public:
    static void ReleaseGlobals();  // compared: 0x909da0
};
