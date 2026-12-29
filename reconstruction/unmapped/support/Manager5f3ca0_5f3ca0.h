// Source exposure: mixed (FO4 sibling; the pinned image listing; the CommonLibSSE-NG names of the lock and string classes).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142572100.cpp:33 resembles BSCriticalSection::~BSCriticalSection (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSCriticalSection, CRITICAL_SECTION, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, BSString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the destructor needs
// DeleteCriticalSection: the Windows import, declared here with the names used
// Manager5f3ca0, Singleton5f3ca0, liveInstance, unk00, unk08, unk18, unk40, unk50, unk78, text, BSString::unk00: GUESS(low); the global is the one the merged Global32049c0.h names
#pragma once

#include <cstddef>
#include <cstdint>

struct CRITICAL_SECTION
{
    void*          debugInfo;       // 00
    std::int32_t   lockCount;       // 08
    std::int32_t   recursionCount;  // 0C
    void*          owningThread;    // 10
    void*          lockSemaphore;   // 18
    std::uintptr_t spinCount;       // 20
};

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CRITICAL_SECTION* a_section);

class BSCriticalSection
{
public:
    ~BSCriticalSection() { DeleteCriticalSection(&criticalSection); }

    CRITICAL_SECTION criticalSection;  // 00
};
static_assert(sizeof(BSCriticalSection) == 0x28, "BSCriticalSection size");

class BSString
{
public:
    ~BSString();  // callee at 0x10d6a0, declared only

    std::uint64_t unk00[2];  // 00
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

class Manager5f3ca0;

// Clears the static pointer to the one instance on destruction.
struct Singleton5f3ca0
{
    ~Singleton5f3ca0() { liveInstance = nullptr; }

    static Manager5f3ca0* liveInstance;  // external: 0x32049c0
};

class Manager5f3ca0 : public Singleton5f3ca0
{
public:
    ~Manager5f3ca0();  // compared: 0x5f3ca0

    std::uint64_t     unk00[3];  // 00
    BSCriticalSection unk18;     // 18
    std::uint64_t     unk40[2];  // 40
    BSCriticalSection unk50;     // 50
    std::uint64_t     unk78;     // 78
    BSString          text;      // 80
};
static_assert(offsetof(Manager5f3ca0, unk18) == 0x18, "unk18 offset");
static_assert(offsetof(Manager5f3ca0, unk50) == 0x50, "unk50 offset");
static_assert(offsetof(Manager5f3ca0, text) == 0x80, "text offset");
