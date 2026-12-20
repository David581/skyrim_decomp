// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// g_global3204b30, ConsoleHotkeyManager::unk08: GUESS(low); offsets from the image, purposes unknown
// BSTEventSink, ConsoleHotkeyManager, InputEvent: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// Global3204b30, SingletonSlot3256090: GUESS(low) STANDIN
// g_instance3256090: GUESS(low)
// Global3204b30::Function645140: GUESS(low); named after the address; which class owns it and its signature are guesses
#pragma once

#include <cstddef>
#include <cstdint>

class InputEvent;

template <class>
class BSTEventSink;

class Global3204b30
{
public:
    void Function645140(void*);  // callee at 0x645140
};

extern Global3204b30* g_global3204b30;

extern void* g_instance3256090;  // cleared when the object goes away

template <>
class BSTEventSink<InputEvent*>
{
public:
    virtual ~BSTEventSink() {}
};

// Empties the global slot of a one-instance class (a BSTSingletonSDM base in the type descriptors).
class SingletonSlot3256090
{
public:
    ~SingletonSlot3256090() { g_instance3256090 = nullptr; }
};

class ConsoleHotkeyManager : public SingletonSlot3256090, public BSTEventSink<InputEvent*>
{
public:
    virtual ~ConsoleHotkeyManager();

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(ConsoleHotkeyManager) == 0x10, "the size the deleting destructor frees");
