// Source exposure: mixed (the pinned image listing; run-time type information; community declarations and one community body; sibling-build symbol names and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing, except the adapted bodies named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the copy constructor of StreamBase_ed5a00 from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/S/StreamBase.cpp:13 (MIT); IncRef and DecRef from the merged bssystem/AsyncArchiveStream_eca6c0.h
// StreamBase_ed5a00, AsyncStream_ed5a00, BSSystemFileAsyncFunctor_ed5a00, FunctorType_ed5a00, LooseFileAsyncBase_ed5a00, LooseFileStreamBase_ed5a00, LooseFileAsyncStream_ed5a00: EXE_RTTI STANDIN; the merged views have neither constructors nor slot 05
// StreamBase::DoOpen, StreamBase::DoClose, StreamBase::DoGetKey, StreamBase::DoGetInfo, StreamBase::IncRef, StreamBase::DecRef, StreamBase::totalSize, StreamBase::flags, StreamBase::kWritable, StreamBase::kRefCountBeg, StreamBase::kRefCountMask, AsyncStream::minPacketSize, AsyncStream::Unk_06, AsyncStream::Unk_07, AsyncStream::Unk_08, AsyncStream::Unk_09, AsyncStream::Unk_0A: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG gives totalSize four bytes, this build copies eight
// status, thread, overlap: GUESS(low); after the merged unmapped/support/FreeFunction_ec0840.h
// DoClone, StreamPointer_ed5a00, SetStream_eca3f0, kStreamMemoryContext, functor, file, openCount and every name not listed above: GUESS(low)
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/BSTSmartPointer.h"
#include "bscore/MemoryManager.h"
#include "bssystem/LocationTree_ed13b0.h"

namespace BSResource
{
    // The memory context for new streams.
    constexpr std::uint32_t kStreamMemoryContext = 8;

    // Root of the resource streams. The upper bits of the flags count the references.
    class StreamBase_ed5a00
    {
    public:
        static constexpr long kWritable = 1 << 0;
        static constexpr long kRefCountBeg = 0x1000;
        static constexpr long kRefCountMask = ~0xFFF;

        // A copy starts without references.
        StreamBase_ed5a00(const StreamBase_ed5a00& a_rhs) : totalSize(a_rhs.totalSize), flags(a_rhs.flags & kWritable) {}
        virtual ~StreamBase_ed5a00();               // 00
        virtual ErrorCode     DoOpen() = 0;             // 01
        virtual void          DoClose() = 0;            // 02
        virtual std::uint64_t DoGetKey() const;         // 03
        virtual ErrorCode     DoGetInfo(Info& a_info);  // 04

        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
        static void operator delete(void* a_ptr, std::size_t a_size) { ::operator delete(a_ptr, a_size); }

        // Adds one reference.
        void IncRef()
        {
            long previous = flags;
            long expected;
            do {
                expected = previous;
                // Interlocked update: streams are shared between threads.
                previous = _InterlockedCompareExchange(&flags, expected + kRefCountBeg, expected);
            } while (previous != expected);
        }

        // Drops one reference and returns the remaining count bits.
        long DecRef()
        {
            long previous = flags;
            long expected;
            long desired;
            do {
                expected = previous;
                desired = expected - kRefCountBeg;
                // Interlocked update: streams are shared between threads.
                previous = _InterlockedCompareExchange(&flags, desired, expected);
            } while (previous != expected);
            return desired & kRefCountMask;
        }

        std::uint64_t totalSize;  // 08
        long          flags;      // 10
    };
    static_assert(sizeof(StreamBase_ed5a00) == 0x18, "StreamBase size");

    // A stream whose reads end later.
    class AsyncStream_ed5a00 : public StreamBase_ed5a00
    {
    public:
        virtual void DoClone(BSTSmartPointer<AsyncStream_ed5a00>& a_out);  // 05
        virtual void Unk_06();                                                   // 06
        virtual void Unk_07();                                                   // 07
        virtual void Unk_08();                                                   // 08
        virtual void Unk_09();                                                   // 09
        virtual void Unk_0A();                                                   // 0A

        std::uint32_t minPacketSize;  // 18
    };
    static_assert(sizeof(AsyncStream_ed5a00) == 0x20, "AsyncStream size");

    // Makes the pointer hold a_stream. A member of the smart pointer in the image, which the merged one lacks.
    BSTSmartPointer<AsyncStream_ed5a00>& SetStream_eca3f0(BSTSmartPointer<AsyncStream_ed5a00>& a_pointer, AsyncStream_ed5a00* a_stream);  // callee at 0xeca3f0

    // The merged smart pointer with the constructors that take a reference.
    template <class T>
    class StreamPointer_ed5a00 : public BSTSmartPointer<T>
    {
    public:
        explicit StreamPointer_ed5a00(T* a_stream)
        {
            this->ptr = a_stream;
            if (a_stream) {
                a_stream->IncRef();
            }
        }

        StreamPointer_ed5a00(const StreamPointer_ed5a00& a_rhs)
        {
            this->ptr = a_rhs.ptr;
            if (a_rhs.ptr) {
                a_rhs.ptr->IncRef();
            }
        }
    };

    // Told by the system file when an operation ends.
    class BSSystemFileAsyncFunctor_ed5a00
    {
    public:
        BSSystemFileAsyncFunctor_ed5a00() : status(0) {}
        virtual ~BSSystemFileAsyncFunctor_ed5a00();  // callee at 0xebff20

        // volatile: the completion routine at 0xec0ab0 sets it while the wait loop at 0xec09d0 reads it from another thread
        volatile std::uint32_t status;      // 08; 0 = idle
        std::uint32_t          thread;      // 0C; the thread that started the operation
        std::uint64_t          overlap[4];  // 10; the request block of the system
    };
    static_assert(sizeof(BSSystemFileAsyncFunctor_ed5a00) == 0x30, "BSSystemFileAsyncFunctor size");

    // The functor of the loose file streams.
    class FunctorType_ed5a00 : public BSSystemFileAsyncFunctor_ed5a00
    {
    public:
        ~FunctorType_ed5a00() override {}
    };

    // One asynchronous operation on a loose file.
    class LooseFileAsyncBase_ed5a00
    {
    public:
        LooseFileAsyncBase_ed5a00() : unk30(0), unk38(0) {}

        FunctorType_ed5a00 functor;  // 00
        std::uint64_t      unk30;    // 30
        std::uint64_t      unk38;    // 38
    };
    static_assert(sizeof(LooseFileAsyncBase_ed5a00) == 0x40, "LooseFileAsyncBase size");

    // What all streams over a loose file share.
    class LooseFileStreamBase_ed5a00
    {
    public:
        virtual ~LooseFileStreamBase_ed5a00();

        std::uint64_t unk08;     // 08
        const char*   prefix;    // 10; the text of a pooled string
        const char*   fileName;  // 18; the text of a pooled string
        std::uint64_t file[2];   // 20
    };
    static_assert(sizeof(LooseFileStreamBase_ed5a00) == 0x30, "LooseFileStreamBase size");

    // The asynchronous stream that owns the open file.
    class LooseFileAsyncStream_ed5a00 : public LooseFileStreamBase_ed5a00, public LooseFileAsyncBase_ed5a00, public AsyncStream_ed5a00
    {
    public:
        ~LooseFileAsyncStream_ed5a00() override;
        ErrorCode DoOpen() override;                                          // 01
        void DoClose() override;                                              // 02
        void DoClone(BSTSmartPointer<AsyncStream_ed5a00>& a_out) override;  // 05, compared: 0xed5a00

        long openCount;  // 90
    };
    static_assert(sizeof(LooseFileAsyncStream_ed5a00) == 0x98, "LooseFileAsyncStream size");
}
