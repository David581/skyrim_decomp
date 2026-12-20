// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathBuilder, CombatPathBuilderOpen: EXE_RTTI; class names as the image's type descriptors give them
// CombatPathBuilderOpen::ctor: CRASHLOGGER_PDB(59818@2026.10.24); the PDB prototype names an unrelated class and was not used
// CombatPathBuilder::CombatPathBuilder, PathSlot8e3330, PathSlot8e3330::PathSlot8e3330, CountedObject, SharedPointer: GUESS(low) STANDIN
// CombatPathBuilderOpen::unk08, CombatPathBuilderOpen::unk10, CombatPathBuilderOpen::unk50, CombatPathBuilderOpen::unk58, refCount, unk0C, held: GUESS(low)
// Origin note: AssignCounted resembles the intrusive smart pointer in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); that file was not opened while drafting and nothing was adapted from it.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A shared object with a virtual destructor in front of its count.
class CountedObject
{
public:
    virtual ~CountedObject();  // 00

    void IncRef()
    {
        // the count is shared between threads, so it is bumped atomically
        _InterlockedIncrement(&refCount);
    }
    long DecRef()
    {
        // the count is shared between threads; the last release deletes the object
        return _InterlockedDecrement(&refCount);
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

// Points the destination at the source object, taking a new reference and releasing the old one.
inline void AssignCounted(CountedObject*& a_dest, CountedObject* a_source)
{
    CountedObject* old = a_dest;
    if (a_source != old) {
        if (a_source) {
            a_source->IncRef();
        }
        a_dest = a_source;
        if (old && old->DecRef() == 0) {
            delete old;
        }
    }
}

// A member constructed out of line whose first word is a counted reference.
class PathSlot8e3330
{
public:
    PathSlot8e3330();

    CountedObject* held;  // 00
};

class CombatPathBuilder
{
public:
    CombatPathBuilder();
    virtual ~CombatPathBuilder();  // 00
};

class CombatPathBuilderOpen : public CombatPathBuilder
{
public:
    CombatPathBuilderOpen();  // compared: 0x8e1620
    ~CombatPathBuilderOpen() override;  // 00

    CountedObject* unk08;  // 08
    std::uint8_t   unk10[0x40];  // 10
    PathSlot8e3330 unk50;  // 50
    std::uint8_t   unk58[0x80];  // 58
};
static_assert(sizeof(CombatPathBuilderOpen) == 0xd8, "CombatPathBuilderOpen size");
static_assert(offsetof(CombatPathBuilderOpen, unk50) == 0x50, "unk50 offset");
