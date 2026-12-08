// Source exposure: mixed (CommonLibSSE-NG declarations, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString, BSFixedString::~BSFixedString: GUESS(low); the string release at 0xeb1100
// BoneLODEntryfffdb0, BoneLODEntryfffdb0::distance, BoneLODEntryfffdb0::unk04, BoneLODEntryfffdb0::boneName: GUESS(low)
// BoneLODListfffdb0, BoneLODListfffdb0::~BoneLODListfffdb0, ListBufferfffdb0, ListBufferfffdb0::Free, ListBufferfffdb0::entries, ListBufferfffdb0::room, ListBufferfffdb0::unk0C, ListLengthfffdb0, ListLengthfffdb0::length, ListLengthfffdb0::unk04: GUESS(low)
// _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    ~BSFixedString();

    const char* _data;
};

struct BoneLODEntryfffdb0
{
    std::uint32_t distance;
    std::uint32_t unk04;
    BSFixedString boneName;
};
static_assert(sizeof(BoneLODEntryfffdb0) == 0x10, "each bone entry is 16 bytes");

// The heap half of the array; its routines are out of line in the image.
struct ListBufferfffdb0
{
    ~ListBufferfffdb0();
    void Free();

    BoneLODEntryfffdb0* entries;
    std::uint32_t       room;
    std::uint32_t       unk0C;
};

struct ListLengthfffdb0
{
    ~ListLengthfffdb0();

    std::uint32_t length;
    std::uint32_t unk04;
};

struct BoneLODListfffdb0 : ListBufferfffdb0, ListLengthfffdb0
{
    ~BoneLODListfffdb0();
};
static_assert(sizeof(BoneLODListfffdb0) == 0x18, "buffer, room and length");

