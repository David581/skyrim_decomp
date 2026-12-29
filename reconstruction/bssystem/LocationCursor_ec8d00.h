// Source exposure: mixed (names from the image's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the search part repeats the shape of the merged unit unmapped/support/FreeFunction_ec8b10.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LocationCursor_ec8d00: STANDIN GUESS(low); the cursor of unmapped/support/FreeFunction_ec8b10.h with one more member function
// OpenAsyncStream, Entry_ec8b10, storedSize, offset, archive, looseStream, kSizeMask, kOffsetMask, unk00 to unk18: GUESS(low)
// Archive_ec8d00, OpenSourceStream, GetLocation, location, LooseStream_ec8d00, Slot01 to Slot0A, OpenStream: STANDIN GUESS(low)
// AsyncArchiveStream_ec8d00: STANDIN EXE_RTTI; the AsyncArchiveStream of bssystem/AsyncArchiveStream_ec9b20.h, whose operator new is inline, while the function here calls the shared one
// StreamPtr_ec8d00: STANDIN GUESS(low); RefPtr_eca3f0 with the operations that the function uses
// a_key, a_out, a_stream, a_source, a_totalSize, a_offset, a_location, held, minPacketSize, source, unk28, unk30: GUESS(low)
// Location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext, CursorBase_ec8b10, Node_ec8b10, Key_ec8b10, g_tree_ec8b10, RefObj_eca3f0, RefPtr_eca3f0, AddRef_eca3f0, Release_eca3f0: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "unmapped/support/FreeFunction_ec8b10.h"
#include "unmapped/support/FreeFunction_eca3f0.h"

class Location;

// Holds one reference to a stream.
class StreamPtr_ec8d00 : public RefPtr_eca3f0
{
public:
    // Starts without a stream.
    StreamPtr_ec8d00() { ptr = nullptr; }

    // Gives the reference back; the last holder deletes the stream.
    ~StreamPtr_ec8d00()
    {
        RefObj_eca3f0* const held = ptr;
        if (held) {
            Release_eca3f0(held);
        }
    }

    // Takes a reference to a stream and gives the old one back.
    // noinline: own body at 0xeca3f0, compared in the merged unit unmapped/support/FreeFunction_eca3f0.cpp; the image calls it out of line from this function
    __declspec(noinline) StreamPtr_ec8d00& operator=(RefObj_eca3f0* a_stream)
    {
        RefObj_eca3f0* const held = ptr;
        if (a_stream != held) {
            if (a_stream) {
                AddRef_eca3f0(a_stream);
            }
            ptr = a_stream;
            if (held) {
                Release_eca3f0(held);
            }
        }
        return *this;
    }
};

// An archive that keeps one stream for all of its entries. Partial view.
class Archive_ec8d00
{
public:
    // Gives the stream of the whole archive and returns zero when that worked.
    std::uint32_t OpenSourceStream(StreamPtr_ec8d00& a_stream);  // callee at 0xecbb20

    const Location& GetLocation() const { return *location; }

    std::uint64_t unk00[3];  // 00
    Location*     location;  // 18
};
static_assert(offsetof(Archive_ec8d00, location) == 0x18, "Archive_ec8d00::location offset");

// What an entry outside an archive opens itself with. Partial view.
class LooseStream_ec8d00
{
public:
    virtual ~LooseStream_ec8d00();                              // 00
    virtual void          Slot01();                             // 01
    virtual void          Slot02();                             // 02
    virtual void          Slot03();                             // 03
    virtual void          Slot04();                             // 04
    virtual void          Slot05();                             // 05
    virtual void          Slot06();                             // 06
    virtual void          Slot07();                             // 07
    virtual void          Slot08();                             // 08
    virtual void          Slot09();                             // 09
    virtual void          Slot0A();                             // 0A
    virtual std::uint32_t OpenStream(StreamPtr_ec8d00& a_stream);  // 0B; zero when that worked
};

// One file that the tree knows. Partial view.
struct Entry_ec8b10
{
    static constexpr std::uint32_t kSizeMask = 0x3FFFFFFF;
    static constexpr std::uint32_t kOffsetMask = 0x7FFFFFFF;

    std::uint32_t unk00[3];    // 00
    std::int32_t  storedSize;  // 0C; negative for an entry of an archive
    std::uint32_t offset;      // 10
    std::uint32_t unk14;       // 14
    std::uint64_t unk18;       // 18
    union
    {
        Archive_ec8d00*     archive;      // 20
        LooseStream_ec8d00* looseStream;  // 20
    };
};
static_assert(offsetof(Entry_ec8b10, storedSize) == 0x0C, "Entry_ec8b10::storedSize offset");
static_assert(offsetof(Entry_ec8b10, archive) == 0x20, "Entry_ec8b10::archive offset");

// An asynchronous stream over one entry of an archive.
class AsyncArchiveStream_ec8d00 : public RefObj_eca3f0
{
public:
    AsyncArchiveStream_ec8d00(const StreamPtr_ec8d00& a_source, std::uint32_t a_totalSize, std::uint32_t a_offset, const Location& a_location);  // callee at 0xec9b20

    std::uint32_t minPacketSize;  // 18
    RefPtr_eca3f0 source;         // 20
    std::uint32_t unk28;          // 28
    void*         unk30;          // 30
};
static_assert(offsetof(AsyncArchiveStream_ec8d00, source) == 0x20, "AsyncArchiveStream_ec8d00::source offset");
static_assert(sizeof(AsyncArchiveStream_ec8d00) == 0x38, "AsyncArchiveStream_ec8d00 size");

// Looks files up in the tree of all locations.
class LocationCursor_ec8d00 : public CursorBase_ec8b10
{
public:
    bool OpenAsyncStream(const Key_ec8b10* a_key, StreamPtr_ec8d00& a_out);  // compared: 0xec8d00
};
