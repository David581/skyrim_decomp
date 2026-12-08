// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSGameSound: EXE_RTTI
// BSGameSound::requests, BSGameSound::soundMessageList, SoundMessageList: CRASHLOGGER_PDB(59818@2026.10.24)
// RequestBuffercd5fe0, RequestBuffercd5fe0::Free, RequestBuffercd5fe0::Data, RequestBuffercd5fe0::room, RequestBuffercd5fe0::inPlace, RequestBuffercd5fe0::unk04, RequestBuffercd5fe0::heap, RequestBuffercd5fe0::inline8, RequestLengthcd5fe0, RequestLengthcd5fe0::length, RequestLengthcd5fe0::unk04, RequestListcd5fe0, BSGameSound::unknown20, BSGameSound::unknown38: GUESS(low)
// unk00: GUESS(low)
#pragma once

#include <cstdint>

// Heap half of the request list: a short list lives in place, a longer one on the heap.
struct RequestBuffercd5fe0
{
    void Free();

    void* Data() { return inPlace ? static_cast<void*>(inline8) : heap; }

    std::uint32_t room : 31;
    std::uint32_t inPlace : 1;
    std::uint32_t unk04;
    union
    {
        void*         heap;
        unsigned char inline8[0x8];
    };
};

struct RequestLengthcd5fe0
{
    ~RequestLengthcd5fe0();

    std::uint32_t length;
    std::uint32_t unk04;
};

struct RequestListcd5fe0 : RequestBuffercd5fe0, RequestLengthcd5fe0
{
    ~RequestListcd5fe0()
    {
        if (Data()) {
            Free();
            length = 0;
        }
    }
};
static_assert(sizeof(RequestListcd5fe0) == 0x18, "room word, storage and length");

class SoundMessageList
{
public:
    ~SoundMessageList();

    std::uint64_t unk00;
};

class BSGameSound
{
public:
    virtual ~BSGameSound();

    // 08
    RequestListcd5fe0 requests;
    // 20
    std::uint8_t unknown20[0x10];
    // 30
    SoundMessageList soundMessageList;
    // 38
    std::uint8_t unknown38[0x90];
};
static_assert(sizeof(BSGameSound) == 0xC8, "the deleting destructor frees 0xC8 bytes");
