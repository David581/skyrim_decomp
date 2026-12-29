// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names, through the included header; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LooseFileAsyncChild_ed5730, LooseFileAsyncStream_ed5730, LooseFileStreamBase_ed5730, LooseFileAsyncBase_ed5730, FunctorType_ed5730, BSSystemFileAsyncFunctor_ed5730, BSSystemFile_ed5730: EXE_RTTI STANDIN; the class names of the image, with a suffix (BSSystemFile_ed5730 from the community header)
// LooseFileAsyncChild_ed5730::DoTruncate, BSSystemFile_ed5730::Truncate: SYMBOLS(tesv-2013-map)
// parent, functor, file, status, handle, kStateFlags, unk*, a_size: GUESS(low)
// BSResource::AsyncStream, BSResource::ErrorCode: from AsyncArchiveStream_eca6c0.h, labelled there
// BSTSmartPointer: from bscore/BSTSmartPointer.h, labelled there
// kAsyncFlag, Result, kResultNone, kResultOther, kResultNotFound, kResultBadParameter, IsAsync, SetResult, Read, ReadAsync, Wait, state, thread, data, a_result, a_buffer, a_bytes, a_read, a_offset, a_functor, a_block: GUESS(low); ReadAsync, Wait and the functor members as in unmapped/support/FreeFunction_ebff50.h; the merged bssystem/BSSystemFileStorage_ec36a0.h calls 0xec0590 BSSystemFileec36a0::Write, which looks wrong: its callers read
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSTSmartPointer.h"
#include "AsyncArchiveStream_eca6c0.h"

class BSSystemFileAsyncFunctor_ed5730;

// An open file; the top bits of the status word are flags, the rest is the last result.
struct BSSystemFile_ed5730
{
    // guess: the flags that a new result leaves alone
    static constexpr std::uint32_t kStateFlags = 0xA0000000;
    // guess: reads and writes run beside the caller
    static constexpr std::uint32_t kAsyncFlag = 0x80000000;

    // The results of the calls below.
    enum Result : std::uint32_t
    {
        kResultNone = 0,
        kResultOther = 1,
        kResultNotFound = 2,
        kResultBadParameter = 4
    };

    bool IsAsync() const { return (status & kAsyncFlag) != 0; }
    // Stores the result of the last call.
    void SetResult(std::uint32_t a_result)
    {
        status &= kStateFlags;
        status |= a_result;
    }

    // Reads at the position of the file and stores how much was read.
    std::uint32_t Read(void* a_buffer, std::uint64_t a_bytes, std::uint64_t* a_read) const;  // callee at 0xec0590
    // Starts to read at a_offset; the functor learns the result.
    std::uint32_t ReadAsync(void* a_buffer, std::uint64_t a_bytes, std::uint64_t a_offset, BSSystemFileAsyncFunctor_ed5730& a_functor) const;  // callee at 0xec0790

    std::uint32_t Truncate(std::uint64_t a_size);  // callee at 0xebfec0

    std::uint32_t status;  // 00
    std::uint32_t unk04;   // 04
    void*         handle;  // 08
};
static_assert(sizeof(BSSystemFile_ed5730) == 0x10, "BSSystemFile_ed5730 size");

// Called by the system when an asynchronous file operation ends.
class BSSystemFileAsyncFunctor_ed5730
{
public:
    BSSystemFileAsyncFunctor_ed5730() : state(0) {}
    virtual ~BSSystemFileAsyncFunctor_ed5730();  // callee at 0xebff20

    bool Wait(bool a_block);  // callee at 0xec09d0

    // volatile: the thread that carries the request out sets it, as in the merged bscore/FileRequest_ec09d0.h
    volatile std::uint32_t state;    // 08
    std::uint32_t          thread;   // 0C
    std::uint64_t          data[4];  // 10
};

// The functor the asynchronous loose-file streams use.
class FunctorType_ed5730 : public BSSystemFileAsyncFunctor_ed5730
{
public:
    ~FunctorType_ed5730() override {}
};

// The state of one asynchronous file operation.
class LooseFileAsyncBase_ed5730
{
public:
    FunctorType_ed5730 functor;      // 00
    std::uint8_t       unk30[0x10];  // 30
};
static_assert(sizeof(LooseFileAsyncBase_ed5730) == 0x40, "LooseFileAsyncBase_ed5730 size");

// The part all loose-file streams share.
class LooseFileStreamBase_ed5730
{
public:
    virtual ~LooseFileStreamBase_ed5730();

    std::uint8_t        unk08[0x18];  // 08
    BSSystemFile_ed5730 file;         // 20
};
static_assert(sizeof(LooseFileStreamBase_ed5730) == 0x30, "LooseFileStreamBase_ed5730 size");

// The stream that owns the file.
class LooseFileAsyncStream_ed5730 : public LooseFileStreamBase_ed5730, public BSResource::AsyncStream
{
};

// A second stream over the same file; it holds a reference to the stream that owns the file.
class LooseFileAsyncChild_ed5730 : public LooseFileAsyncBase_ed5730, public BSResource::AsyncStream
{
public:
    ~LooseFileAsyncChild_ed5730() override;  // compared: 0xed5730 (scalar deleting destructor)
    BSResource::ErrorCode DoOpen() override;
    void DoClose() override;

    BSTSmartPointer<LooseFileAsyncStream_ed5730> parent;  // 60
};
static_assert(sizeof(LooseFileAsyncChild_ed5730) == 0x68, "the size the deleting destructor frees");
