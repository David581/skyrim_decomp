// Source exposure: mixed (community declarations; the executable's run-time type information; names and body from the Fallout 4 sibling f4_decomp; the pinned image listing).
// Code origin: body adapted from the Fallout 4 decompilation, with member offsets and callees read from the Skyrim listing; declarations from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CombatPathRequest<CombatPathingRequestMultiGoal>::CopyRequest8f17a0, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141220000_0_o2.cpp:30 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141220000_0_o2.cpp:30
// CombatPathRequest, CombatPathingRequest, CombatPathingRequestMultiGoal, BSIntrusiveRefCounted: EXE_RTTI
// BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, MemoryManager::Instance, Allocate: from bscore/MemoryManager.h, labelled there
// pathingRequest: GUESS(low); as in the merged CombatPathT_8ea590.h
// CopyRequest8f17a0, ptr, refCount, IncRef, DecRef, unk00, unk10, unk18: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408b0000_8_f4.cpp:66 resembles CombatPathingRequest::IncRef (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408b0000_8_f4.cpp:67 resembles CombatPathingRequest::DecRef (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401a0000_6_f4.cpp:129 resembles BSTSmartPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// CombatPathingRequest, CombatPathingRequestMultiGoal, CombatPathRequest: STANDIN EXE_RTTI; partial views, only what the compared function reads is declared
// goals: GUESS(low); as in the merged CombatPathRequestWeightedMultiGoal_8da800.h
// goalCapacity, goalCount, unk010 to unk148: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryManager.h"

// A counted request for a path through the navigation mesh.
class CombatPathingRequest
{
public:
    virtual ~CombatPathingRequest();  // 00

    // The count is shared between threads.
    void IncRef() { _InterlockedIncrement(&refCount); }

    // Gives up one reference, shared between threads, and returns how many are left.
    long DecRef() { return _InterlockedDecrement(&refCount); }

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 08
};

class CombatPathingRequestMultiGoal : public CombatPathingRequest
{
public:
    CombatPathingRequestMultiGoal(const CombatPathingRequestMultiGoal& a_other);  // callee at 0x8ef250
    ~CombatPathingRequestMultiGoal() override;

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint64_t unk010;        // 010
    std::uint64_t unk018;        // 018
    std::uint64_t unk020;        // 020
    std::uint64_t unk028;        // 028
    std::uint64_t unk030;        // 030
    std::uint64_t unk038;        // 038
    std::uint64_t unk040;        // 040
    std::uint64_t unk048;        // 048
    std::uint64_t unk050;        // 050
    std::uint64_t unk058;        // 058
    std::uint64_t unk060;        // 060
    std::uint64_t unk068;        // 068
    std::uint64_t unk070;        // 070
    std::uint64_t unk078;        // 078
    std::uint64_t unk080;        // 080
    std::uint64_t unk088;        // 088
    std::uint64_t unk090;        // 090
    std::uint64_t unk098;        // 098
    std::uint64_t unk0A0;        // 0A0
    std::uint64_t unk0A8;        // 0A8
    std::uint64_t unk0B0;        // 0B0
    std::uint64_t unk0B8;        // 0B8
    std::uint64_t unk0C0;        // 0C0
    std::uint64_t unk0C8;        // 0C8
    std::uint64_t unk0D0;        // 0D0
    std::uint64_t unk0D8;        // 0D8
    std::uint64_t unk0E0;        // 0E0
    std::uint64_t unk0E8;        // 0E8
    std::uint64_t unk0F0;        // 0F0
    std::uint64_t unk0F8;        // 0F8
    std::uint64_t unk100;        // 100
    std::uint64_t unk108;        // 108
    std::uint64_t unk110;        // 110
    void*         goals;         // 118
    std::uint32_t goalCapacity;  // 120
    std::uint32_t unk124;        // 124
    std::uint32_t goalCount;     // 128
    std::uint64_t unk130;        // 130
    std::uint64_t unk138;        // 138
    std::uint64_t unk140;        // 140
    std::uint64_t unk148;        // 148
};
static_assert(sizeof(CombatPathingRequestMultiGoal) == 0x150, "CombatPathingRequestMultiGoal size");

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer& operator=(T* a_rhs)
    {
        T* old = ptr;
        if (a_rhs != old) {
            if (a_rhs) {
                a_rhs->IncRef();
            }
            ptr = a_rhs;
            if (old && old->DecRef() == 0) {
                delete old;
            }
        }
        return *this;
    }

    T* ptr;  // 00
};

// The request half of a combat path: it holds the pathing request.
template <class T>
class CombatPathRequest
{
public:
    // Replaces the shared request by a copy of its own and returns the copy.
    T* CopyRequest8f17a0()
    {
        pathingRequest = new T(*pathingRequest.ptr);
        return pathingRequest.ptr;
    }

    BSTSmartPointer<T> pathingRequest;  // 00
};
