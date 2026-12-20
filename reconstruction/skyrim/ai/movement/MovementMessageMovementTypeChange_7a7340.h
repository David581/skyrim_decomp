// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0x7a7340 (no upstream body adapted).
// SPDX-License-Identifier: CC0-1.0
// MovementMessageMovementTypeChange: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementMessageMovementTypeChange::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementMessage::~MovementMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementTypeData, MovementMessage, prevType, nextType: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MovementTypeData
{
    MovementTypeData(const MovementTypeData& a_other);  // external
    ~MovementTypeData();                                // external

    std::uint8_t unknown00[0x40];  // 00
};
static_assert(sizeof(MovementTypeData) == 0x40, "MovementTypeData size");

class MovementMessage
{
public:
    MovementMessage() : refCount(0) {}
    virtual ~MovementMessage();  // 00

    std::uint32_t refCount;  // 08
    std::uint32_t pad0C;     // 0C
};
static_assert(offsetof(MovementMessage, refCount) == 0x08, "refCount offset");
static_assert(sizeof(MovementMessage) == 0x10, "MovementMessage size");

class MovementMessageMovementTypeChange : public MovementMessage
{
public:
    MovementMessageMovementTypeChange(
        const MovementTypeData& a_prev,
        const MovementTypeData& a_next);  // compared: 0x7a7340

    MovementTypeData prevType;  // 10
    MovementTypeData nextType;  // 50
};
static_assert(offsetof(MovementMessageMovementTypeChange, prevType) == 0x10, "prevType offset");
static_assert(offsetof(MovementMessageMovementTypeChange, nextType) == 0x50, "nextType offset");
static_assert(sizeof(MovementMessageMovementTypeChange) == 0x90, "size");
