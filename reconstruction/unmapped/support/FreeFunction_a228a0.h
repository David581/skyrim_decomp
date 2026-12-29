// Source exposure: mixed (class names in the pinned image; community declarations; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the bodies named below; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript, LatentPlayerMover, BSTSingletonImplicit, BGSActorCellEvent: EXE_RTTI; the image has the class in an unnamed namespace
// BSTEventSink, BSTEventSource, BSEventNotifyControl, ProcessEvent, BSTSmartPointer, BSIntrusiveRefCounted: declared and labelled in the included headers
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413b0000_e_f4.cpp:397
// Adapted bodies: Timer_a228a0::Start and SkyrimScript::LatentPlayerMover::SetVirtualMachine, from the cited sibling (BSPrecisionTimer::Start and BSTSmartPointer::operator= there, CC0-1.0)
// MovePlayer, Start, kCell, kReference: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the first is named in a comment of the cited block, the second is a member of BSPrecisionTimer there
// VirtualMachine_a228a0::Severity, kError, TraceStack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim/papyrus/DelayFunctor_a48340.h
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bscore/BSFixedString.h
// g_tickScale20ccad4: GUESS(low); as in the merged unmapped/support/FreeFunction_43f1a0.h
// Unlockce43d0, Functionce43d0: from bscore/Unlockce43d0.h, labelled there
// MoveType, targetTicks, Slot01, SetVirtualMachine, old, a_milliseconds, a_text, a_stackID, a_severity, a_destination, a_moveType, a_vm: GUESS(low)
// GetTeleportHelper: GUESS(low); the name that the merged callers at 0xa1ef60 and 0xa1f000 use
// Timer_a228a0, InitializeFrequency, VirtualMachine_a228a0, CountedVirtualMachine_a228a0, startTicks, timer, vm, stackId, waiting: GUESS(low); as in the merged skyrim/papyrus/LatentPlayerMover_a227b0.h, whose view has no constructor
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTEventSink.h"
#include "../../bscore/BSTSmartPointer.h"
#include "../../bscore/Unlockce43d0.h"

class BSFixedString;

struct BGSActorCellEvent;

template <class T>
class BSTSingletonImplicit
{};

// How many ticks the performance counter makes in a millisecond.
extern float g_tickScale20ccad4;  // data at 0x20ccad4

// Measures time with the performance counter.
struct Timer_a228a0
{
    // Stores the frequency of the performance counter for all timers.
    static void InitializeFrequency();  // callee at 0xce4380

    // Starts now, with a target that many milliseconds away. The factor follows the sibling, whose Start multiplies by its
    // ticks per millisecond; the one known call passes zero, so the image does not show it.
    void Start(float a_milliseconds)
    {
        startTicks = Unlockce43d0::Functionce43d0();
        targetTicks = static_cast<std::int64_t>(g_tickScale20ccad4 * a_milliseconds);
    }

    std::int64_t startTicks = 0;   // 00
    std::int64_t targetTicks = 0;  // 08
};

// The script machine that waits for the result.
class VirtualMachine_a228a0
{
public:
    enum class Severity : std::uint32_t
    {
        kError = 2
    };

    virtual ~VirtualMachine_a228a0();  // 00
    virtual void Slot01();             // 01
    // Reports a message for one script stack.
    virtual void TraceStack(const char* a_text, std::uint32_t a_stackID, Severity a_severity);  // 02
};

class CountedVirtualMachine_a228a0 : public VirtualMachine_a228a0, public BSIntrusiveRefCounted
{
public:
    ~CountedVirtualMachine_a228a0() override;
};

namespace SkyrimScript
{
// Moves the player for a script and answers the script once the player has arrived in the cell.
class LatentPlayerMover : public BSTEventSink<BGSActorCellEvent>, public BSTSingletonImplicit<LatentPlayerMover>
{
public:
    // What the destination names.
    enum class MoveType : std::uint32_t
    {
        kCell = 0,
        kReference = 1
    };

    // vm starts empty because the only object is static; the image does not set it.
    LatentPlayerMover()
    {
        Timer_a228a0::InitializeFrequency();
    }

    ~LatentPlayerMover() override {}

    BSEventNotifyControl ProcessEvent(const BGSActorCellEvent* a_event, BSTEventSource<BGSActorCellEvent>* a_source) override;  // 0xa227b0

    // Sends the player to a cell or to a named reference while the script waits.
    void MovePlayer(const BSFixedString& a_destination, MoveType a_moveType, std::uint32_t a_stackID,
        CountedVirtualMachine_a228a0* a_vm);  // compared: 0xa225c0

    // Takes a share of a script machine before it gives back the one of the machine held so far.
    void SetVirtualMachine(CountedVirtualMachine_a228a0* a_vm)
    {
        CountedVirtualMachine_a228a0* const old = vm.ptr;
        if (a_vm != old) {
            if (a_vm) {
                // atomic: the count is shared between threads
                _InterlockedIncrement(&a_vm->refCount);
            }
            vm.ptr = a_vm;
            if (old && old->DecRef() == 0) {
                delete old;
            }
        }
    }

    Timer_a228a0                                  timer;    // 08
    BSTSmartPointer<CountedVirtualMachine_a228a0> vm;       // 18
    std::uint32_t                                 stackId = 0;      // 20
    bool                                          waiting = false;  // 24
};
static_assert(offsetof(LatentPlayerMover, vm) == 0x18, "LatentPlayerMover::vm offset");
static_assert(sizeof(LatentPlayerMover) == 0x28, "the size its deleting destructor passes to the delete");
}

SkyrimScript::LatentPlayerMover* GetTeleportHelper();  // compared: 0xa228a0
