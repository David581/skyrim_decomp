// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; through the included headers, 2013 map names, CrashLogger PDB names and the sibling sources named there).
// Code origin: original reconstruction from the pinned image listing; the array and the memory manager come from the included headers; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BNETSystem, ModsChanged_ConfirmResetCallback: EXE_RTTI; that BNETSystem is a namespace is a guess
// IMessageBoxCallback_6006b0, MessageBoxData_6006b0: EXE_RTTI STANDIN; views of IMessageBoxCallback and MessageBoxData, whose merged headers have the constructors of neither the message nor its parts
// bodyText, buttonText, type, cancelId, callback, depth, refCount: GUESS(low); after the members of the merged MessageBoxData units
// IMessageData_6006b0, ContentId_6006b0, String_6006b0, Function6092d0, Functiona68940, QueueMessage_962a90: GUESS(low) STANDIN; after the merged units of these functions and types
// OnModsChanged, InstalledContent3210eb0, ButtonArray_6006b0, CallbackPointer_6006b0, CountedBase_6006b0, g_installedContent3210eb0, g_text20ae810, g_text20abc78: GUESS(low)
// Objecta69f30, g_object21a36f8: GUESS(low) STANDIN; the names of the merged skyrim_shared/saveload/Objecta69f30_a67fa0.h
// Set, Release, c_str, data, length, capacity, first, second, ptr, old, index, a_ids, a_id, a_flag, a_text, a_maxLength, a_callback, a_message, a_other, a_size, unk00, unk04, unk08, unk09, unk4C: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b50000_f_o2_mbsscraparray-bstarray.cpp:155 resembles ModsChanged_ConfirmResetCallback::operator new (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "bscore/BSTArray_ce0a20.h"
#include "bscore/MemoryManager.h"

// A text on the game's heap.
class String_6006b0
{
public:
    String_6006b0() : data(nullptr), length(0), capacity(0) {}
    explicit String_6006b0(const char* a_text) : data(nullptr), length(0), capacity(0) { Set(a_text, 0); }
    String_6006b0(const String_6006b0& a_other) : data(nullptr), length(0), capacity(0) { Set(a_other.c_str(), 0); }
    ~String_6006b0();  // declared only

    bool Set(const char* a_text, std::uint32_t a_maxLength);  // callee at 0x10d710

    // The text, or the empty text when there is none.
    // literal: OBSERVED; empty string
    const char* c_str() const { return data ? data : ""; }

    char*         data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(String_6006b0) == 0x10, "String_6006b0 size");

// Names one piece of content.
struct ContentId_6006b0
{
    std::uint32_t unk00;   // 00
    std::uint32_t unk04;   // 04
    String_6006b0 first;   // 08
    String_6006b0 second;  // 18
};
static_assert(sizeof(ContentId_6006b0) == 0x28, "ContentId_6006b0 size");

// The content that is on the disk.
class InstalledContent3210eb0
{
public:
    std::uint32_t Function6092d0(ContentId_6006b0 a_id, bool a_flag);  // callee at 0x6092d0; 0 when the content has changed
};

// The object that knows the content the game uses.
class Objecta69f30
{
public:
    void Functiona68940();  // callee at 0xa68940
};

extern InstalledContent3210eb0* g_installedContent3210eb0;  // external: 0x3210eb0
extern Objecta69f30*            g_object21a36f8;            // external: 0x21a36f8
extern const char*              g_text20ae810;              // external: 0x20ae810
extern const char*              g_text20abc78;              // external: 0x20abc78

// The count of a shared object.
struct CountedBase_6006b0
{
    CountedBase_6006b0() : refCount(0) {}

    long refCount;  // 00
};

// Is told which button of a message the player has pressed.
class IMessageBoxCallback_6006b0 : public CountedBase_6006b0
{
public:
    virtual ~IMessageBoxCallback_6006b0();  // declared only
};
static_assert(sizeof(IMessageBoxCallback_6006b0) == 0x10, "IMessageBoxCallback_6006b0 size");

// Holds one count of a callback.
class CallbackPointer_6006b0
{
public:
    CallbackPointer_6006b0() : ptr(nullptr) {}
    ~CallbackPointer_6006b0() { Release(ptr); }

    // Takes a count of the new callback, then gives back the one of the old callback.
    CallbackPointer_6006b0& operator=(IMessageBoxCallback_6006b0* a_callback)
    {
        IMessageBoxCallback_6006b0* const old = ptr;
        if (a_callback != old) {
            if (a_callback) {
                // atomic: other threads can hold the same callback
                _InterlockedIncrement(&a_callback->refCount);
            }
            ptr = a_callback;
            Release(old);
        }
        return *this;
    }

private:
    static void Release(IMessageBoxCallback_6006b0* a_callback)
    {
        // atomic: other threads can hold the same callback
        if (a_callback && _InterlockedDecrement(&a_callback->refCount) == 0) {
            delete a_callback;
        }
    }

    IMessageBoxCallback_6006b0* ptr;  // 00
};

// The texts of the buttons.
class ButtonArray_6006b0 : public BSTArray<String_6006b0, BSTArrayHeapAllocator>
{
public:
    ~ButtonArray_6006b0();  // declared only

    // Appends a copy of a text.
    void Add(const char* a_text)
    {
        const std::uint32_t index = AddUninitialized(Functor(this), QAllocSize(), sizeof(String_6006b0));
        if (index != kNoIndex) {
            new (&QItems()[index]) String_6006b0(a_text);
        }
    }
};

// What every message to a menu starts with.
class IMessageData_6006b0
{
public:
    IMessageData_6006b0() : unk08(false), unk09(false) {}
    virtual ~IMessageData_6006b0();  // declared only

    bool unk08;  // 08
    bool unk09;  // 09
};

// A message that the player has to answer.
class MessageBoxData_6006b0 : public IMessageData_6006b0
{
public:
    MessageBoxData_6006b0() : type(0), cancelId(-1), depth(10), unk4C(0) {}
    ~MessageBoxData_6006b0() override;  // declared only

    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    String_6006b0          bodyText;    // 10
    ButtonArray_6006b0     buttonText;  // 20
    std::uint32_t          type;        // 38
    std::int32_t           cancelId;    // 3C
    CallbackPointer_6006b0 callback;    // 40
    std::uint32_t          depth;       // 48
    std::uint32_t          unk4C;       // 4C
};
static_assert(offsetof(MessageBoxData_6006b0, callback) == 0x40, "MessageBoxData_6006b0::callback offset");
static_assert(sizeof(MessageBoxData_6006b0) == 0x50, "MessageBoxData_6006b0 size");

void QueueMessage_962a90(MessageBoxData_6006b0* a_message);  // callee at 0x962a90

namespace BNETSystem
{
    // Waits for the answer to the message about changed content.
    class ModsChanged_ConfirmResetCallback : public IMessageBoxCallback_6006b0
    {
    public:
        ~ModsChanged_ConfirmResetCallback() override;  // declared only

        static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    };

    void OnModsChanged(const BSTArray<ContentId_6006b0, BSTArrayHeapAllocator>& a_ids);  // compared: 0x6006b0
}
