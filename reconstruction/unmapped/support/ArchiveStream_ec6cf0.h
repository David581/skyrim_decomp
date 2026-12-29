// Source exposure: mixed (pinned image and its run-time type information, CrashLogger names, community declarations and sibling symbol names through the included headers).
// Code origin: reconstructed from the pinned image with CopySource adapted from unmapped/support/FreeFunction_ec6830.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BSResource::ArchiveStream_ec6cf0, DoRead: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); ArchiveStream slot 6, with the synchronous slots omitted by ArchiveStream_ec6700.h restored
// ArchiveStream::startOffset, ArchiveStream::currentOffset, ArchiveStream::name, ArchiveStream::source: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); from ArchiveStream_ec6700.h
// Stream::DoClone, Stream::DoWrite: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via StreamWindowecbf70.h
// Adapted bodies: CopySource and the reference helpers follow Functionec6830, AddRef_ec6830 and ReleaseRef_ec6830 in unmapped/support/FreeFunction_ec6830.cpp.
// CopySource, Retain, ReleaseSource, GetSize, available, held, result: GUESS(low); slot 12 contributes the length to the end offset.
#pragma once

#include "../../bssystem/CompressedArchiveStream_ec7cf0.h"

namespace BSResource
{
    class ArchiveStream_ec6cf0 : public Stream
    {
    public:
        ~ArchiveStream_ec6cf0() override;
        ErrorCode DoOpen() override;
        void DoClose() override;

        // Hold one more reference while a source is being shared.
        inline static void Retain(RefObjEca3b0* a_source)
        {
            if (a_source) {
                // Multiple streams can hold this source.
                _InterlockedIncrement(&a_source->refCount00);
            }
        }

        // Release a displaced reference, destroying the last holder's source.
        inline static void ReleaseSource(RefObjEca3b0* a_source)
        {
            // The atomic decrement identifies the final holder.
            if (a_source && _InterlockedExchangeAdd(&a_source->refCount00, -1) == 1) {
                HeldSource_ec7cf0::Release(a_source, 1);
            }
        }

        // Take a snapshot, retaining the observed source if the slot changed concurrently.
        // noinline: DoRead calls the acquisition out of line at 0xec6830.
        inline __declspec(noinline) void CopySource(HeldSource_ec7cf0& a_out)
        {
            auto* snapshot = static_cast<RefObjEca3b0*>(source);
            Retain(snapshot);
            auto* expected = static_cast<RefObjEca3b0*>(source);
            // Compare the shared source atomically before replacing it.
            auto* observed = static_cast<RefObjEca3b0*>(_InterlockedCompareExchangePointer(&source, snapshot, expected));
            auto* previous = a_out.reference;
            if (observed != previous) {
                Retain(observed);
                a_out.reference = observed;
                ReleaseSource(previous);
            }
            if (a_out.reference == expected && expected != snapshot) {
                Retain(snapshot);
                ReleaseSource(expected);
            }
            ReleaseSource(snapshot);
        }

        virtual void DoClone(BSTSmartPointer<Stream>& a_out) const;  // 05
        virtual ErrorCode DoRead(void* a_buffer, std::uint64_t a_size, std::uint64_t& a_read);  // 06
        virtual ErrorCode DoWrite(const void* a_buffer, std::uint64_t a_size, std::uint64_t& a_written);  // 07
        virtual void Unk_08();
        virtual void Unk_09();
        virtual void Unk_0A();
        virtual void Unk_0B();
        virtual std::uint32_t GetSize() const;  // 0C

        // The compressed stream and this stream share the same counted source.
        // volatile: the atomic exchange takes a shared pointer slot as in FreeFunction_ec6830.h.
        void* volatile source;          // 18
        std::uint32_t startOffset;      // 20
        std::uint32_t currentOffset;    // 24
        BSFixedString name;             // 28
    };
    static_assert(offsetof(ArchiveStream_ec6cf0, startOffset) == 0x20, "entry start");
    static_assert(offsetof(ArchiveStream_ec6cf0, currentOffset) == 0x24, "read position");
}
