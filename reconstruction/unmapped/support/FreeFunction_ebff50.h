// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 sibling decompilation f4_decomp; CommonLibSSE-NG declarations).
// Code origin: the UnitTestBSSystemFile body is adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b470c0.cpp:105
// UnitTestBSSystemFile, BSSystemFile, BSSystemFileAsyncFunctor, ScrapHeap, GetThreadScrapHeap, Allocate, Deallocate, Wait, WriteAsync, ReadAsync, GetInfo, SetLastError, SetTime, DeleteFileA, DoOpen, DoReadAsync, DoWriteAsync, DoGetInfo, DoClose, Info, AccessTime, ModifyTime, CreateTime, ErrorCode, AccessMode, OpenMode, kErrorNone, kAccessReadWrite, kOpenCreateAlways: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MemoryManager, Instance, SetUpOnce, g_memoryManager, g_memoryManagerState: GUESS(low)
// kTestText_1a42c80, kTestName_1a42c98, kStateMask, kAsyncFlag, kBlockSize, a_create, a_block, a_wait, a_name, a_access, a_open, a_async, a_bufferSize, a_buffer, a_bytes, a_offset, a_functor, a_info, a_error, a_other, a_modify, a_state: GUESS(low)
// state, thread, data: GUESS(low); not declared under this name and scope in the cited sources
// fileSize, flags, file, a_size, a_alignment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct _FILETIME
{
    std::uint32_t dwLowDateTime;   // 00
    std::uint32_t dwHighDateTime;  // 04
};

extern const char kTestText_1a42c80[];
extern const char kTestName_1a42c98[];

// The size of the test block, which is also its alignment.
constexpr std::size_t kBlockSize = 0x800;

class ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcdf660
    void  Deallocate(void* a_block);                              // callee at 0xcdfc60
};

// The manager object and the word that tracks its one-time setup are separate globals.
class MemoryManager
{
public:
    static MemoryManager& Instance();

    void       SetUpOnce(std::uint32_t* a_state);  // callee at 0xcde810
    ScrapHeap* GetThreadScrapHeap(bool a_create);  // callee at 0xcdd7e0
};

extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;

// Hands out the process allocator and runs its setup first while the state word is not yet 2.
inline MemoryManager& MemoryManager::Instance()
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.SetUpOnce(&g_memoryManagerState);
    }
    return g_memoryManager;
}

// What waits for a read or a write that runs beside the caller.
class BSSystemFileAsyncFunctor
{
public:
    BSSystemFileAsyncFunctor() :
        state(0)
    {}
    virtual ~BSSystemFileAsyncFunctor() {}  // 00

    bool Wait(bool a_wait);  // callee at 0xec09d0

    std::uint32_t state;    // 08
    std::uint32_t thread;   // 0C
    std::uint64_t data[4];  // 10
};
static_assert(sizeof(BSSystemFileAsyncFunctor) == 0x30, "BSSystemFileAsyncFunctor size");

// A file handle with the last error in the low bits of its flags.
class BSSystemFile
{
public:
    enum ErrorCode : std::uint32_t
    {
        kErrorNone = 0
    };
    enum AccessMode : std::uint32_t
    {
        kAccessReadWrite = 1
    };
    enum OpenMode : std::uint32_t
    {
        kOpenCreateAlways = 2
    };

    // The bits that are not part of the last error.
    static constexpr std::uint32_t kStateMask = 0xA0000000;
    static constexpr std::uint32_t kAsyncFlag = 0x80000000;

    struct Info
    {
        _FILETIME     AccessTime;  // 00
        _FILETIME     ModifyTime;  // 08
        _FILETIME     CreateTime;  // 10
        std::uint64_t fileSize;    // 18
    };
    static_assert(sizeof(Info) == 0x20, "BSSystemFile::Info size");

    BSSystemFile();  // callee at 0xec0190
    BSSystemFile(const char* a_name, AccessMode a_access, OpenMode a_open, bool a_async, std::uint64_t a_bufferSize = 0) :
        flags(a_async ? kAsyncFlag : 0),
        file(reinterpret_cast<void*>(-1))
    {
        SetLastError(DoOpen(a_name, a_access, a_open, a_bufferSize));
    }
    ~BSSystemFile() { DoClose(); }

    BSSystemFile& operator=(BSSystemFile&& a_other);  // callee at 0xec01e0

    void WriteAsync(const void* a_buffer, std::uint64_t a_bytes, std::uint64_t a_offset, BSSystemFileAsyncFunctor& a_functor)
    {
        SetLastError(DoWriteAsync(a_buffer, a_bytes, a_offset, a_functor));
    }
    void ReadAsync(void* a_buffer, std::uint64_t a_bytes, std::uint64_t a_offset, BSSystemFileAsyncFunctor& a_functor)
    {
        SetLastError(DoReadAsync(a_buffer, a_bytes, a_offset, a_functor));
    }
    void GetInfo(Info& a_info) { SetLastError(DoGetInfo(a_info)); }

    void SetLastError(ErrorCode a_error)
    {
        flags &= kStateMask;
        flags |= a_error;
    }

    static ErrorCode SetTime(const char* a_name, const _FILETIME* a_create, const _FILETIME* a_access, const _FILETIME* a_modify);  // callee at 0xec0370
    static ErrorCode DeleteFileA(const char* a_name);                                                                              // callee at 0xec0250

private:
    ErrorCode DoOpen(const char* a_name, AccessMode a_access, OpenMode a_open, std::uint64_t a_bufferSize);                                           // callee at 0xec0410
    ErrorCode DoReadAsync(void* a_buffer, std::uint64_t a_bytes, std::uint64_t a_offset, BSSystemFileAsyncFunctor& a_functor) const;        // callee at 0xec0790
    ErrorCode DoWriteAsync(const void* a_buffer, std::uint64_t a_bytes, std::uint64_t a_offset, BSSystemFileAsyncFunctor& a_functor) const;  // callee at 0xec0840
    ErrorCode DoGetInfo(Info& a_info) const;                                                                                                // callee at 0xec08f0
    void      DoClose();                                                                                                                    // callee at 0xec0960

    std::uint32_t flags;  // 00
    void*         file;   // 08
};
static_assert(sizeof(BSSystemFile) == 0x10, "BSSystemFile size");

void UnitTestBSSystemFile();  // compared: 0xebff50
