// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Logger_9bbd70, LogFile9bbd70: GUESS(low) STANDIN; they add to the merged classes what this function calls
// Logger_9bbd70::GetLogFile, LogFile9bbd70::LogFile9bbd70, g_loggingEnabled20bca10, a_name, a_path, a_arg3, a_arg4, a_arg5, a_size: GUESS(low)
// SkyrimScript::Logger, Ownedff9de0, BSFixedString, MemoryManager: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bsscript/Logger_9bbe20.h"

// The file a logger writes to, with its allocation and constructor.
class LogFile9bbd70 : public Ownedff9de0
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    LogFile9bbd70(const char* a_name, const char* a_path, bool a_arg3, std::uint32_t a_arg4, std::uint32_t a_arg5);  // callee at 0xff9ac0
};
static_assert(sizeof(LogFile9bbd70) == 0x58, "LogFile9bbd70 size");

// The script logger, with the member that gives its file.
class Logger_9bbd70 : public SkyrimScript::Logger
{
public:
    Ownedff9de0* GetLogFile();  // compared: 0x9bbd70
};
static_assert(offsetof(Logger_9bbd70, unkA8) == 0xA8, "Logger::unkA8 offset");

// Set while scripts may write logs.
extern bool g_loggingEnabled20bca10;
