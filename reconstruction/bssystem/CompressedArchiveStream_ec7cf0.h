// Source exposure: mixed (the pinned image listing; run-time type information and names through the included CompressedArchiveStream_eca7c0.h).
// Code origin: original reconstruction from the pinned image listing; the class comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// CompressedArchiveStream_ec7cf0, ReadAt, Release, shared, a_object, a_count, CopySource_ec6830, HeldSource_ec7cf0, reference, previous, ReadAt_ecc800, a_out, a_source, a_buffer, a_offset, a_toRead, a_read: GUESS(low)
// guess: the class. The function stands between those of the compressed stream, but the plain archive stream keeps its source at the same place.
#pragma once

#include "bssystem/CompressedArchiveStream_eca7c0.h"

namespace BSResource
{
    // Reads from the source at an offset, one reader at a time.
    ErrorCode ReadAt_ecc800(RefObjEca3b0* a_source, void* a_buffer, std::uint64_t a_offset, std::uint64_t a_toRead, std::uint64_t& a_read);  // callee at 0xecc800

    // A reference to the source for the length of one call. Unlike the merged SourceReference_eca7c0 it starts empty.
    class HeldSource_ec7cf0
    {
    public:
        HeldSource_ec7cf0() : reference(nullptr) {}

        // Gives the reference back; the last one also releases the object.
        ~HeldSource_ec7cf0()
        {
            if (reference) {
                // Interlocked update: the object is shared between streams.
                const long previous = _InterlockedExchangeAdd(&reference->refCount00, -1);
                if (previous == 1) {
                    Release(reference, static_cast<std::uint32_t>(previous));
                }
            }
        }

        // Ends the life of the object; the free function ReleaseEca520 of FreeFunction_eca3b0.h without the exception promise.
        // noexcept: the image's copy of this destructor at 0xec9ef0 has no exception frame around the call.
        static void Release(RefObjEca3b0* a_object, std::uint32_t a_count) noexcept;  // callee at 0xeca520

        RefObjEca3b0* reference;  // 00
    };
    static_assert(sizeof(HeldSource_ec7cf0) == 0x8, "HeldSource_ec7cf0 size");

    // The merged stream with a read that does not move its position.
    class CompressedArchiveStream_ec7cf0 : public CompressedArchiveStream
    {
    public:
        ErrorCode ReadAt(void* a_buffer, std::uint64_t a_offset, std::uint64_t a_toRead, std::uint64_t& a_read);  // compared: 0xec7cf0

        // Takes one more reference to the source and hands it out.
        // It is not compared here.
        // noinline: own body at 0xec6830; the image calls it out of line
        __declspec(noinline) void CopySource_ec6830(HeldSource_ec7cf0& a_out)
        {
            HeldSource_ec7cf0 shared;
            shared.reference = source.reference;
            if (shared.reference) {
                // Interlocked update: the object is shared between streams.
                _InterlockedIncrement(&shared.reference->refCount00);
            }
            RefObjEca3b0* const previous = a_out.reference;
            a_out.reference = shared.reference;
            shared.reference = previous;
        }
    };
}
