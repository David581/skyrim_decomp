// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; community declarations through the included shared headers and for the error code).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BShkbHkxDB::StreamAdaptor, hkStreamReader: EXE_RTTI
// BShkbHkxDB::StreamAdaptor::read: CRASHLOGGER_PDB(59818@2026.10.24)
// kUnsupported: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkStreamReader::isOk, hkStreamReader::read, BShkbHkxDB::StreamAdaptor::stream, BShkbHkxDB::StreamAdaptor::position, ReadStream: GUESS(medium)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject.h"
#include "bssystem/BSIOStreamTraits.h"

// The merged hkStreamReader.h declares neither the shared base nor the two slots that follow it,
// so the interface is declared here as the type information and the adaptor's table show it.
class hkStreamReader : public hkReferencedObject
{
public:
    ~hkStreamReader() override;

    virtual bool isOk() const = 0;                       // 03
    virtual int read(void* a_buffer, int a_size) = 0;    // 04
};

constexpr BSResource::ErrorCode kUnsupported = static_cast<BSResource::ErrorCode>(8);

// Reads from a stream unless it is open for writing. Defined in the unit.
BSResource::ErrorCode ReadStream(
    const BSResource::Stream& a_stream, void* a_buffer, std::uint64_t a_toRead, std::uint64_t& a_read);

namespace BShkbHkxDB
{
    // Lets the Havok loaders read from one of the game's resource streams.
    class StreamAdaptor : public hkStreamReader
    {
    public:
        ~StreamAdaptor() override;

        bool isOk() const override;
        int read(void* a_buffer, int a_size) override;  // compared: 0xbc9620

        BSResource::Stream* stream;  // 10
        std::uint64_t position;      // 18
    };
    static_assert(offsetof(StreamAdaptor, stream) == 0x10, "StreamAdaptor::stream offset");
    static_assert(offsetof(StreamAdaptor, position) == 0x18, "StreamAdaptor::position offset");
}
