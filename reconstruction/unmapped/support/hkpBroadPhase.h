// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBroadPhase, hkReferencedObject: EXE_RTTI
// hkpBroadPhase::hkpBroadPhase, type, size, caps, multiThreadCheck, criticalSection, hkCriticalSection, hkMultiThreadCheck, threadId, stackTraceId, markCount, markBitStack: CRASHLOGGER_PDB(59818@2026.10.24)
// hkReferencedObject::hkReferencedObject, hkReferencedObject::memSizeAndRefCount, hkMultiThreadCheck::hkMultiThreadCheck, hkMultiThreadCheck::Functionaa9690, kUnmarked, kChecksOff, a_type, a_size, a_caps: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkCriticalSection;

// Finds out whether two threads use an object at once.
class hkMultiThreadCheck
{
public:
    // The thread ID of an object no thread has marked.
    static constexpr std::uint32_t kUnmarked = 0xFFFFFFF1;
    // Set in the mark count while the checks are off.
    static constexpr std::uint16_t kChecksOff = 0x8000;

    hkMultiThreadCheck() : threadId(kUnmarked), markCount(kChecksOff) {}

    void Functionaa9690();  // callee at 0xaa9690

    std::uint32_t threadId;      // 00
    std::int32_t  stackTraceId;  // 04
    std::uint16_t markCount;     // 08
    std::uint16_t markBitStack;  // 0A
};
static_assert(sizeof(hkMultiThreadCheck) == 0xC, "hkMultiThreadCheck size");

class hkReferencedObject
{
public:
    // One reference, and the size that marks an object the heap does not own.
    hkReferencedObject() : memSizeAndRefCount(0x1FFFF) {}
    virtual ~hkReferencedObject();  // 00

    std::uint32_t memSizeAndRefCount;  // 08
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

class hkpBroadPhase : public hkReferencedObject
{
public:
    hkpBroadPhase(std::uint16_t a_type, std::uint16_t a_size, std::uint32_t a_caps);  // compared: 0xc1ee70
    ~hkpBroadPhase() override;                                                        // 00

    std::uint16_t      type;              // 10
    std::uint16_t      size;              // 12
    std::uint32_t      caps;              // 14
    hkMultiThreadCheck multiThreadCheck;  // 18
    hkCriticalSection* criticalSection;   // 28
};
static_assert(offsetof(hkpBroadPhase, multiThreadCheck) == 0x18, "hkpBroadPhase::multiThreadCheck offset");
static_assert(sizeof(hkpBroadPhase) == 0x30, "hkpBroadPhase size");
