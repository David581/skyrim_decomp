// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSMemStorage, BSStorage, BSIntrusiveRefCounted: EXE_RTTI
// BSMemStorage::~BSMemStorage, BSStorage::buffer: GUESS(low)
// ReleaseBufferStartec16c0, WriteBufferec16c0, WriteBufferOwnerec16c0, BSMemStorage::size, BSMemStorage::data: GUESS(low)
// WriteBufferec16c0::startPtr, WriteBufferOwnerec16c0::ptr, BSStorage::refCount: GUESS(low); names not taken from a source
#pragma once

#include <cstddef>
#include <cstdint>

// Releases the buffer data pointer held in a write buffer's start slot.
void ReleaseBufferStartec16c0(void** a_slot) noexcept;

struct WriteBufferec16c0
{
    std::uint64_t unk00;     // 00
    void*         startPtr;  // 08
    std::uint64_t unk10;     // 10
};
static_assert(sizeof(WriteBufferec16c0) == 0x18, "WriteBufferec16c0 size");

struct WriteBufferOwnerec16c0
{
    WriteBufferec16c0* ptr;
    ~WriteBufferOwnerec16c0() noexcept
    {
        if (ptr) {
            WriteBufferec16c0* held = ptr;
            ReleaseBufferStartec16c0(&held->startPtr);
            delete held;
        }
    }
};

class BSStorage
{
public:
    virtual ~BSStorage() noexcept {}

    std::uint32_t          refCount;  // 08
    std::uint32_t          unk0C;     // 0C
    WriteBufferOwnerec16c0 buffer;    // 10
    std::uint64_t          unk18;     // 18
};
static_assert(sizeof(BSStorage) == 0x20, "BSStorage size");

class BSMemStorage : public BSStorage
{
public:
    ~BSMemStorage() noexcept override;  // compared: 0xec16c0

    std::uint32_t size;  // 20
    void*         data;  // 28
};
