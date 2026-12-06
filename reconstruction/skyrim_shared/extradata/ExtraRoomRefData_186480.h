// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ExtraRoomRefData, BSExtraData: EXE_RTTI
// ExtraRoomRefData::~ExtraRoomRefData: CRASHLOGGER_PDB(59818@2026.10.24)
// RoomRefData186480, RoomRefListStand, ~RoomRefListStand, unk00, unk20, roomData, first, second, nextLink: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A small container held twice inside the room roomData; its destructor is out of line.
struct RoomRefListStand
{
    ~RoomRefListStand();

    std::uint64_t unk00[2];
};
static_assert(sizeof(RoomRefListStand) == 0x10, "list size");

struct RoomRefData186480
{
    RoomRefListStand first;
    RoomRefListStand second;
    std::uint8_t unk20[0x18];
};
static_assert(sizeof(RoomRefData186480) == 0x38, "room roomData size");

class BSExtraData
{
public:
    virtual ~BSExtraData() {}

    BSExtraData* nextLink;
};

class ExtraRoomRefData : public BSExtraData
{
public:
    ~ExtraRoomRefData() override;

    RoomRefData186480* roomData;
};
static_assert(offsetof(ExtraRoomRefData, roomData) == 0x10, "roomData sits at 0x10");
