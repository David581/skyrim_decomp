// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// AIProcess, MiddleLowProcessData, MiddleHighProcessData, HighProcessData, middleLow, middleHigh, high: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// AIProcess::SetProcessLevelMiddleHigh, HighProcessData::~HighProcessData: CRASHLOGGER_PDB(59818@2026.10.24)
// CreateData6f0370, ProcessPart738640, part50, level137, unk<offset>: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h, labelled there
// ProcessArray6f0370, first, second, third, current, active, data, capacity, count: GUESS(low) STANDIN; layout from MiddleHighProcessData_732de0.h
// headTrackTargets, headTracked: GUESS(low); layout from HighProcessData_71dcf0.h
// queue1, queue2, values, links: GUESS(low); layout from Obj_738640 in FreeFunction_738640.h
// Queue_738640: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "FreeFunction_738640.h"

struct MiddleLowProcessData
{
    MiddleLowProcessData() : unk00(0) {}

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint32_t unk00;  // 00
};
static_assert(sizeof(MiddleLowProcessData) == 0x04, "MiddleLowProcessData size");

struct ProcessArray6f0370
{
    void**        data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t count;     // 10
};
static_assert(sizeof(ProcessArray6f0370) == 0x18, "process array size");

struct MiddleHighProcessData
{
    MiddleHighProcessData();  // callee at 0x732de0

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    ProcessArray6f0370 first;     // 00
    ProcessArray6f0370 second;    // 18
    ProcessArray6f0370 third;     // 30
    void*              current;   // 48
    bool               active;    // 50
    std::uint8_t       unk51[0x2E7];
};
static_assert(sizeof(MiddleHighProcessData) == 0x338, "MiddleHighProcessData size");

struct HighProcessData
{
    HighProcessData();  // callee at 0x71b5f0
    ~HighProcessData();  // external

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint8_t  unk00[0x140];
    std::uint32_t headTrackTargets[6];  // 140
    bool          headTracked[6];       // 158
    std::uint8_t  unk15E[0x31A];
};
static_assert(sizeof(HighProcessData) == 0x478, "HighProcessData size");

struct ProcessPart738640
{
    ProcessPart738640();  // callee at 0x738640

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    float        values[6];  // 00
    void*        links[3];   // 18
    Queue_738640 queue1;     // 30
    Queue_738640 queue2;     // 48
};
static_assert(sizeof(ProcessPart738640) == 0x60, "ProcessPart738640 size");

class AIProcess
{
public:
    // Makes the data of every level that is not there yet.
    void CreateData6f0370();  // compared: 0x6f0370

    // Drops the data of the high level and makes the data of the middle-high level and below that is not there yet.
    void SetProcessLevelMiddleHigh();  // compared: 0x6f04f0

    MiddleLowProcessData*  middleLow;    // 000
    MiddleHighProcessData* middleHigh;   // 008
    HighProcessData*       high;         // 010
    std::uint8_t           unk18[0x38];  // 018
    ProcessPart738640*     part50;       // 050
    std::uint8_t           unk58[0xDF];  // 058
    std::uint8_t           level137;     // 137; the level of detail, a guess
};
static_assert(offsetof(AIProcess, part50) == 0x50, "part50 offset");
static_assert(offsetof(AIProcess, level137) == 0x137, "level137 offset");
