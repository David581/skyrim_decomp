// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: adapted in part; original reconstruction from the pinned image listing, except the body named in the Adapted bodies line; the same code shape as the matched 0x7e8670, with placeholder names. Stamped as a twin of matched 0x7fc230 (unmapped/support/Obj7fc230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Obj7ee870::Function7ee870, treated as adapted: shaped like NiPointer::~NiPointer and NiRefObject::DecRefCount (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:75, src/RE/N/NiRefObject.cpp:28, MIT).
// Obj7ee870, Manager7ee870, g_manager7ee870, Function7ee870, Use, Target7ee870, refCount, DeleteThis, target, a_target: GUESS(low) STANDIN; the original owner is not identified
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Target7ee870
{
public:
    virtual ~Target7ee870();
    virtual void DeleteThis();

    // volatile: the count changes only through interlocked intrinsics.
    volatile long refCount;  // 08
};

class Manager7ee870
{
public:
    void Use(Target7ee870* a_target);
};

extern Manager7ee870* g_manager7ee870;

class Obj7ee870
{
public:
    void Function7ee870();

    std::uint8_t unk00[0xc8];  // 00
    Target7ee870* target;  // 0C8
};

static_assert(offsetof(Obj7ee870, target) == 0xc8, "target offset");
