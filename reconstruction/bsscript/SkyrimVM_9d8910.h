// Source exposure: mixed (pinned image listing and labelled names).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Lock, userLogMapLock, userLogMap, SkyrimScript::Logger, logName, logPath: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM, BSSpinLock: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, MemoryManager, EnsureInit, Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScript::ErrorLogger: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SpinLockGuard, owningThread, lockCount, OpenUserLog, UserLogMap, UserLogEntry, Find, SetLog, HashLogName, name, logger, next, capacity, freeCount, sentinel, entries, state, text, tableState, InsertUserLog, IgnorePreviousUserLog, g_memoryManager, g_memoryManagerState, g_userLogDirectory, ScriptAllocationScope, allocationContext_tls_0x768: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSSpinLock
{
public:
    void Lock(std::uint32_t a_pauseAttempts) noexcept;

    unsigned long owningThread;  // 00
    long lockCount;              // 04
};

class BSFixedString
{
public:
    explicit BSFixedString(const char* a_text);
    ~BSFixedString();

private:
    const char* text; // 00
};

namespace BSScript
{
    class ErrorLogger
    {
    public:
        ErrorLogger();
        virtual ~ErrorLogger();

    private:
        std::uint8_t unk08[0x90]; // 08
    };
}

namespace SkyrimScript
{
    class Logger : public BSScript::ErrorLogger
    {
    public:
        Logger(const char* a_name, const char* a_path) : logName(a_name), logPath(a_path), state(0) {}
        ~Logger() override;
        static void* operator new(std::size_t a_size) throw();
        static void operator delete(void* a_storage, std::size_t a_size) noexcept;

    private:
        BSFixedString logName; // 98
        BSFixedString logPath; // A0
        std::uint64_t state;   // A8
    };
}

struct UserLogEntry
{
    const char* name;             // 00
    SkyrimScript::Logger* logger; // 08
    UserLogEntry* next;           // 10
};

struct UserLogMap
{
    std::uint8_t unk00[8];          // 00
    std::uint32_t tableState;        // 08
    std::uint32_t capacity;         // 0C
    std::uint32_t freeCount;        // 10
    std::uint8_t unk14[4];          // 14
    UserLogEntry* sentinel;         // 18
    std::uint8_t unk20[8];          // 20
    UserLogEntry* entries;          // 28

    UserLogEntry* Find(const char* const& a_name) const;
    void SetLog(const char* const& a_name, SkyrimScript::Logger* const& a_logger);
};

void HashLogName(std::uint32_t& a_hash, const char* a_name);

class MemoryManager
{
public:
    void EnsureInit(int* a_initState);
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);
};

extern MemoryManager g_memoryManager;
extern int g_memoryManagerState;
extern const char g_userLogDirectory[];
extern __declspec(thread) std::uint32_t allocationContext_tls_0x768;

struct IgnorePreviousUserLog
{
};

bool InsertUserLog(void* a_mapData, const char* const& a_name,
    SkyrimScript::Logger* const& a_logger, IgnorePreviousUserLog& a_previous);

class SkyrimVM
{
public:
    bool OpenUserLog(const char* const& a_name);

private:
    std::uint8_t unk0000[0x8908];  // 0000
    BSSpinLock userLogMapLock;      // 8908
    UserLogMap userLogMap;          // 8910
};
