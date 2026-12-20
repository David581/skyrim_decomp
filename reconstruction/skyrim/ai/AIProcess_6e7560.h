// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess, AIProcess::Update, Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::Update, middleLow, middleHigh, high: CRASHLOGGER_PDB(59818@2026.10.24)
// MiddleLowProcessData, MiddleHighProcessData, HighProcessData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// UpdateHigh, UpdateMiddleHigh, UpdateLow, UpdateLowMovement, g_lowProcessUpdateInterval, unknown18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor
{
public:
    bool UpdateLowMovement(float delta);  // external
};

struct MiddleLowProcessData;
struct MiddleHighProcessData;
struct HighProcessData;

extern std::int32_t g_lowProcessUpdateInterval;  // external

class AIProcess
{
public:
    void Update(Actor* actor, float delta);  // compared: 0x6e7560
    void UpdateHigh(Actor* actor, float delta);  // external
    void UpdateMiddleHigh(Actor* actor, float delta);  // external
    void UpdateLow(Actor* actor, bool fullUpdate);  // external

    MiddleLowProcessData*  middleLow;   // 00
    MiddleHighProcessData* middleHigh;  // 08
    HighProcessData*       high;        // 10
    std::uint8_t           unknown18[0x128];  // 18
};
static_assert(offsetof(AIProcess, middleLow) == 0x00, "AIProcess::middleLow offset");
static_assert(offsetof(AIProcess, middleHigh) == 0x08, "AIProcess::middleHigh offset");
static_assert(offsetof(AIProcess, high) == 0x10, "AIProcess::high offset");
static_assert(sizeof(AIProcess) == 0x140, "AIProcess size");
