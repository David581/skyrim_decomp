// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BSStorage, BSStorage::~BSStorage, buffer, WriteBuffer, startPtr: CRASHLOGGER_PDB(59818@2026.10.24)
// ReleaseBufferStart, WriteBufferOwner, ptr, LoadStorageWrapper: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Releases the buffer data pointer held in a write buffer's start slot.
void ReleaseBufferStart(void** a_slot) noexcept;

struct WriteBuffer
{
    std::uint64_t unk00;     // 00
    void*         startPtr;  // 08
    std::uint64_t unk10;     // 10
};
static_assert(sizeof(WriteBuffer) == 0x18, "WriteBuffer size");
static_assert(offsetof(WriteBuffer, startPtr) == 0x08, "WriteBuffer startPtr offset");

// Owning pointer to the write buffer; its destructor releases and frees the buffer.
struct WriteBufferOwner
{
    WriteBuffer* ptr;
    ~WriteBufferOwner() noexcept
    {
        if (ptr) {
            WriteBuffer* held = ptr;
            ReleaseBufferStart(&held->startPtr);
            delete held;
        }
    }
};

class BSStorage
{
public:
    virtual ~BSStorage() noexcept;  // 00

    std::uint64_t    unk08;   // 08
    WriteBufferOwner buffer;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(BSStorage) == 0x20, "BSStorage size");
static_assert(offsetof(BSStorage, buffer) == 0x10, "BSStorage buffer offset");

// Minimal stand-in for the file's class, kept for the lint.
class LoadStorageWrapper
{
};
