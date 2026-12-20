// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function9ce440, SoundCallbackMgr::unk08, SoundCallbackMgr::unk20, SoundCallbackMgr::unk28: GUESS(low); offsets from the image, purposes unknown
// Part9cdfd0, Part9cdfd0::Clear, Part9cdfd0::unk00, SingletonSlot3259130: GUESS(low) STANDIN
// SkyrimScript::SoundCallbackMgr: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// g_instance3259130: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void Function9ce440();  // callee at 0x9ce440

// A member that clears itself on destruction; only its first word is declared.
class Part9cdfd0
{
public:
    ~Part9cdfd0() { Clear(Function9ce440, true); }
    void Clear(void (*)(), bool);  // callee at 0x9cdfd0

    std::uint64_t unk00;  // 00
};

extern void* g_instance3259130;  // cleared when the object goes away

// Empties the global slot of a one-instance class (a BSTSingletonSDM base in the type descriptors).
class SingletonSlot3259130
{
public:
    ~SingletonSlot3259130() { g_instance3259130 = nullptr; }
};

namespace SkyrimScript
{
    class SoundCallbackMgr : public SingletonSlot3259130
    {
    public:
        virtual ~SoundCallbackMgr();

        std::uint8_t unk08[0x18];  // 08
        Part9cdfd0 unk20;  // 20
        std::uint8_t unk28[0x20];  // 28
    };
    static_assert(sizeof(SoundCallbackMgr) == 0x48, "the size its deleting destructor passes to the delete");
}
