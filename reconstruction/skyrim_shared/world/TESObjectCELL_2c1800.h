// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock, BSSpinLock::Unlock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the Unlock body is the shared bscore/BSSpinLock.h one, restated here
// BSSpinLock::Lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared noexcept, the spin loop never lets an exception escape
// g_threadMarker_tls_0x768: GUESS(low); the per-thread marker of the shared sky/Sun_41ad30.h, at offset 0x768 of the thread block
// TESObjectCELL::Function2c1800, ReferenceList90, refList90, Function2ce1f0, CellRefVisitor, member, visitorPtr, unk00, unk00ReferenceList, unkA0: GUESS(low) STANDIN
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ThreadMarkerGuard: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

extern __declspec(thread) std::uint32_t g_threadMarker_tls_0x768;

class BSSpinLock
{
public:
    // noexcept: the target's exception data has no unwind state for this call
    void Lock(std::uint32_t a_pauses = 0) noexcept;

    // Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); adapted body, same branches as the community Unlock
    void Unlock()
    {
        _mm_lfence();  // load fence; the community Unlock issues it after the thread id read, not before
        std::uint32_t threadID = GetCurrentThreadId();
        if (owningThread == threadID) {
            if (lockCount == 1) {
                owningThread = 0;
                _mm_mfence();  // full fence after clearing the owner, as in the community Unlock
                _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 0, 1);  // volatile: the interlocked intrinsics take a volatile long pointer
            } else {
                _InterlockedDecrement(reinterpret_cast<volatile long*>(&lockCount));  // volatile: the interlocked intrinsics take a volatile long pointer
            }
        }
    }

    std::uint32_t owningThread;  // 00
    std::uint32_t lockCount;     // 04
};
static_assert(sizeof(BSSpinLock) == 0x8, "BSSpinLock size");

class TESObjectREFR;

// Saves the reference-list thread marker and installs a new value for the scope.
class ThreadMarkerGuard
{
public:
    explicit ThreadMarkerGuard(std::uint32_t a_value) : saved(g_threadMarker_tls_0x768)
    {
        g_threadMarker_tls_0x768 = a_value;
    }

    ~ThreadMarkerGuard() { g_threadMarker_tls_0x768 = saved; }

    std::uint32_t saved;
};

// The reference the walk reports on.
class CellRefVisitor
{
public:
    TESObjectREFR* member;  // 00
};

// The reference list stored on the cell; walks it with a visitor.
class ReferenceList90
{
public:
    void Function2ce1f0(CellRefVisitor** a_visitor);

    std::uint8_t unk00[0x10];  // 00
};

class TESObjectCELL
{
public:
    void Function2c1800(TESObjectREFR* a_member);

    std::uint8_t    unk00[0x90];    // 00
    ReferenceList90 refList90;      // 90
    std::uint8_t    unkA0[0x80];    // A0
    BSSpinLock      spinLock;       // 120
};
static_assert(offsetof(TESObjectCELL, spinLock) == 0x120, "layout");
