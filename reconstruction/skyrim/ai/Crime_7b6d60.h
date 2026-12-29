// Source exposure: mixed (CrashLogger PDB names and layout; Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; member names and the array and time stamp types follow the Fallout 4 decompilation of the default constructor
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_f_o2.cpp:1000
// Crime, crimes, object, actorsKnowOfCrime, crimeFaction, lock: CRASHLOGGER_PDB(59818@2026.10.24)
// AITimeStamp, ActorHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// refCount, crimeType, crimeTarget, criminal, reported, numberStolen, ownership, crimeNumber, guardRespond, crimeStamp, crimeTimeStamp, crimeGoldAdded, canNotRemove, numberComments: GUESS(low); written after the member names of the Fallout 4 class, which carry type prefixes
// Calendar, g_calendar21a05d0: from skyrim_shared/world/Calendar.h, labelled there
// BSTArray, BSTArrayAllocator, BSTArraySize: from bscore/IOManager.h, labelled there
// TESBoundObject, TESForm, TESFaction, BSReadWriteLock, ProcessLists: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the members used here are declared
// BSReadWriteLock::writerThread, BSReadWriteLock::lockState, ProcessLists::crimeNumber: GUESS(low)
// g_processLists219e570, g_clock324430c, ProcessLists::TakeCrimeNumber, time, unk00, a_crimeType, a_target, a_criminal, a_object, a_numberStolen, a_ownership: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "bscore/IOManager.h"
#include "skyrim_shared/world/Calendar.h"

class TESBoundObject;
class TESFaction;
class TESForm;

struct ActorHandle
{
    ActorHandle() : value(0) {}

    std::uint32_t value;  // 00
};

class BSReadWriteLock
{
public:
    BSReadWriteLock();  // callee at 0xce3230

    std::uint32_t writerThread;  // 00
    std::uint32_t lockState;     // 04
};
static_assert(sizeof(BSReadWriteLock) == 0x8, "BSReadWriteLock size");

// A moment on the clock the actors' processes run by; unset until one is stored.
struct AITimeStamp
{
    AITimeStamp() : time(-FLT_MAX) {}

    float time;  // 00
};

// Only the counter the crimes are numbered from is declared.
class ProcessLists
{
public:
    // Hands out the next crime number.
    std::uint32_t TakeCrimeNumber() { return crimeNumber++; }

    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t crimeNumber;  // 18
};
static_assert(offsetof(ProcessLists, crimeNumber) == 0x18, "ProcessLists::crimeNumber offset");

extern ProcessLists* g_processLists219e570;  // 0x219e570
extern float         g_clock324430c;         // 0x324430c

// One crime an actor has committed, with the actors who know of it.
class Crime
{
public:
    Crime(std::int32_t a_crimeType, const ActorHandle& a_target, const ActorHandle& a_criminal, TESBoundObject* a_object, std::uint32_t a_numberStolen, TESForm* a_ownership);  // compared: 0x7b6d60

    std::uint32_t   refCount;           // 00
    std::int32_t    crimeType;          // 04
    ActorHandle     crimeTarget;        // 08
    ActorHandle     criminal;           // 0C
    bool            reported;           // 10
    TESBoundObject* object;             // 18
    std::uint32_t   numberStolen;       // 20
    BSTArray        actorsKnowOfCrime;  // 28
    TESForm*        ownership;          // 40
    std::uint32_t   crimeNumber;        // 48
    bool            guardRespond;       // 4C
    std::uint32_t   crimeStamp;         // 50
    AITimeStamp     crimeTimeStamp;     // 54
    std::uint32_t   crimeGoldAdded;     // 58
    TESFaction*     crimeFaction;       // 60
    bool            canNotRemove;       // 68
    std::uint16_t   numberComments;     // 6A
    BSReadWriteLock lock;               // 6C
};
static_assert(offsetof(Crime, crimeTarget) == 0x08, "Crime::crimeTarget offset");
static_assert(offsetof(Crime, actorsKnowOfCrime) == 0x28, "Crime::actorsKnowOfCrime offset");
static_assert(offsetof(Crime, crimeTimeStamp) == 0x54, "Crime::crimeTimeStamp offset");
static_assert(offsetof(Crime, lock) == 0x6C, "Crime::lock offset");
static_assert(sizeof(Crime) == 0x78, "Crime size");
