// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing; sibling bodies of the Fallout 3 and Fallout 4 and Fallout: New Vegas decompilations named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatManager, combatGroups, lock, localActorTargetingMap, combatThreatMap, musicStartedTimeStamp, musicStopTimer, musicUpdateTimer, combatCount, groupCount: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTArray, NiTPrimitiveArray, AITimeStamp, AITimer, CombatGroup, CombatThreatMap: CRASHLOGGER_PDB(59818@2026.10.24)
// BSReadWriteLock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members are declared
// BSReadWriteLock::_writerThread, BSReadWriteLock::_lock: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTArray::size, CombatManager::unk30, CombatManager::unk38, CombatManager::unk40, CombatManager::unk64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatManager::Release, ReleaseGroups, Function816f60, Function5673f0, NiFree, g_combatManager3254a78, data, maxSize, elementCount, growBy: GUESS(low); g_combatManager3254a78 and NiFree are names of merged units
// Adapted bodies: none known in the declarations below. The origin check reports them as similar; those files were not opened while drafting and nothing was adapted from them then.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nilodnode.cpp:250 resembles NiTArray::~NiTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2.cpp:21423 resembles NiTArray::~NiTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_6_f4.cpp:285 resembles NiTArray::~NiTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatGroup;
class CombatThreatMap;

void NiFree(void* a_ptr);  // callee at 0xeaca30, declared only

// The engine's array; it frees its storage and leaves the elements alone.
template <class T>
class NiTArray
{
public:
    virtual ~NiTArray() { NiFree(data); }

    T*            data;          // 08
    std::uint16_t maxSize;       // 10
    std::uint16_t size;          // 12
    std::uint16_t elementCount;  // 14
    std::uint16_t growBy;        // 16
};

template <class T>
class NiTPrimitiveArray : public NiTArray<T>
{
public:
    ~NiTPrimitiveArray() override {}
};
static_assert(sizeof(NiTPrimitiveArray<CombatGroup*>) == 0x18, "NiTPrimitiveArray size");

struct AITimeStamp
{
    float timeStamp;  // 00
};

struct AITimer
{
    float aiTimer;  // 00
    float timer;    // 04
};

struct BSReadWriteLock
{
    std::uint32_t _writerThread;  // 00
    std::uint32_t _lock;          // 04
};

void Function816f60();  // callee at 0x816f60, declared only
void Function5673f0();  // callee at 0x5673f0, declared only

// Runs the fights of the game.
class CombatManager
{
public:
    ~CombatManager() { ReleaseGroups(); }

    // Shuts the combat code down and deletes its one manager.
    static void Release();  // compared: 0x8518a0

    void ReleaseGroups();  // callee at 0x8514f0, declared only

    NiTPrimitiveArray<CombatGroup*> combatGroups;            // 00
    BSReadWriteLock                 lock;                    // 18
    void*                           localActorTargetingMap;  // 20
    CombatThreatMap*                combatThreatMap;         // 28
    std::uint64_t                   unk30;                   // 30
    std::uint64_t                   unk38;                   // 38
    std::uint64_t                   unk40;                   // 40
    AITimeStamp                     musicStartedTimeStamp;   // 48
    AITimer                         musicStopTimer;          // 4C
    AITimer                         musicUpdateTimer;        // 54
    std::uint32_t                   combatCount;             // 5C
    std::uint32_t                   groupCount;              // 60
    std::uint32_t                   unk64;                   // 64
};
static_assert(sizeof(CombatManager) == 0x68, "CombatManager size");

// The one combat manager.
extern CombatManager* g_combatManager3254a78;
