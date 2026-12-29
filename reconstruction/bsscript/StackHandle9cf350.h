// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; run-time type information; through SkyrimVM.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the storage follows the merged skyrim_shared/saveload/SaveStorageWrapper_a29800.h, the save of one handle the merged bsscript/StackHandle9cf210.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StackHandle9cf350, StackHandleArray9cf350, SaveHandles9cf350, Save, stackID, vm: GUESS(low) STANDIN; the handle is the one of the merged bsscript/StackHandle9cf210.h, whose body is needed inline here
// BSStorage: EXE_RTTI
// swapBytes, GetSize, GetPosition, Seek, Read, Write, a_numBytes, a_bytes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim_shared/saveload/SaveStorageWrapper.h
// WriteBuffer, buffer, bWriteToBuffer, start, head: GUESS(low); as in the merged skyrim_shared/saveload/SaveStorageWrapper.h
// Reserve, WriteNumber, handles, capacity, count, begin, end, a_size, a_value, a_storage, a_handles, gameVM, result, target, written, ForEach, a_functor, HandleSaver9cf350, a_handle, storage, saver, ok, i, last, unk members: GUESS(low)
// ByteOrder: from bscore/ByteOrder.h; BSTSmartPointer, IVirtualMachine, g_21a36e0: from bsscript/SkyrimVM.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/ByteOrder.h"
#include "bsscript/SkyrimVM.h"

struct WriteBuffer
{
    std::uint64_t unk00;  // 00
    std::uint8_t* start;  // 08
    std::uint8_t* head;   // 10, where the next value goes
};

// What a save is written to. A result of 0 means that it worked.
class BSStorage
{
public:
    virtual ~BSStorage();                                                   // 00
    virtual std::uint32_t GetSize() const;                                  // 01
    virtual std::uint32_t GetPosition() const;                              // 02
    virtual int           Seek();                                           // 03
    virtual int           Read();                                           // 04
    virtual int           Write(std::uint32_t a_numBytes, const void* a_bytes);  // 05

    int Reserve(std::uint64_t a_size);  // callee at 0x2fec00, makes room in the buffer

    // Writes a number in the byte order of the save, to the buffer when there is one in use.
    template <class T>
    int WriteNumber(T a_value)
    {
        if (swapBytes) {
            ByteOrder::Swap(a_value);
        }
        int result;
        if (bWriteToBuffer && buffer) {
            result = Reserve(sizeof(T));
            if (result == 0) {
                WriteBuffer* const target = buffer;
                *reinterpret_cast<T*>(target->head) = a_value;
                target->head += sizeof(T);
            }
        } else {
            result = Write(sizeof(T), &a_value);
        }
        return result;
    }

    std::uint32_t refCount;        // 08
    bool          swapBytes;       // 0C
    std::uint8_t  unk0D[0x3];      // 0D
    WriteBuffer*  buffer;          // 10
    bool          bWriteToBuffer;  // 18
};
static_assert(offsetof(BSStorage, buffer) == 0x10, "BSStorage::buffer offset");
static_assert(sizeof(BSStorage) == 0x20, "BSStorage size");

// Names a stack of a script machine.
class StackHandle9cf350
{
public:
    // Writes the stack number, but only when the handle belongs to the machine that runs the game's scripts.
    bool Save(BSStorage* a_storage) const
    {
        BSTSmartPointer<BSScript::IVirtualMachine> gameVM;
        gameVM = g_21a36e0->impl;
        return gameVM.get() == vm && a_storage->WriteNumber(stackID) == 0;
    }

    std::uint32_t              stackID;  // 00
    BSScript::IVirtualMachine* vm;       // 08
};
static_assert(sizeof(StackHandle9cf350) == 0x10, "StackHandle9cf350 size");

struct StackHandleArray9cf350
{
    const StackHandle9cf350* begin() const { return count ? handles : nullptr; }
    const StackHandle9cf350* end() const { return count ? handles + count : nullptr; }

    // Calls the functor with each handle until it says stop.
    template <class Functor>
    void ForEach(Functor& a_functor) const
    {
        for (const StackHandle9cf350 *i = begin(), *last = end(); i != last; ++i) {
            if (!a_functor(*i)) {
                break;
            }
        }
    }

    StackHandle9cf350* handles;   // 00
    std::uint64_t      capacity;  // 08
    std::uint32_t      count;     // 10
};
static_assert(offsetof(StackHandleArray9cf350, count) == 0x10, "StackHandleArray9cf350::count offset");

// Saves one handle after another and remembers whether all of them were written.
struct HandleSaver9cf350
{
    explicit HandleSaver9cf350(BSStorage* a_storage) : storage(a_storage), ok(true) {}

    bool operator()(const StackHandle9cf350& a_handle)
    {
        ok = ok && a_handle.Save(storage);
        return ok;
    }

    BSStorage* storage;  // 00
    bool       ok;       // 08
};

bool SaveHandles9cf350(BSStorage* a_storage, const StackHandleArray9cf350& a_handles);  // compared: 0x9cf350
