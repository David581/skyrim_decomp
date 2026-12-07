// Source exposure: mixed (CrashLogger PDB names, community declarations, sibling names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess, GetLipFileFailed, GetLipAnim: CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess, HighProcessData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// middleLow, middleHigh, high: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer, get, _ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LipTask, state: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the state offset follows fnv_decomp include/BSTask.h
// LipTask: STANDIN GUESS(low)
// lipTask, lipAnim, unk00, unk000, unk10, kStateMask: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct LipTask
{
    static constexpr std::uint32_t kStateMask = 0x70000000;

    std::uint8_t unk00[0xC];
    // volatile: the task state word of the shared task base; fnv_decomp include/BSTask.h keeps the task state at this offset,
    // after a volatile reference count, and its states (queued, running, finished) are changed by the task threads
    volatile std::uint32_t state;  // 0C
    std::uint8_t unk10[0x18];
    void* lipAnim;  // 28
};
static_assert(offsetof(LipTask, lipAnim) == 0x28, "LipTask::lipAnim offset");

template <class T>
class BSTSmartPointer
{
public:
    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

private:
    T* _ptr;
};

struct HighProcessData
{
    std::uint8_t unk000[0x3B8];
    BSTSmartPointer<LipTask> lipTask;  // 3B8
};

class AIProcess
{
public:
    bool GetLipFileFailed() const;  // compared: 0x6f6030
    void* GetLipAnim() const;  // compared: 0x6f6070

    void* middleLow;  // 00
    void* middleHigh;  // 08
    HighProcessData* high;  // 10
};
static_assert(offsetof(AIProcess, high) == 0x10, "AIProcess::high offset");
