// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction matching the pinned image listing and PDB metadata.
// SPDX-License-Identifier: CC0-1.0
// MovementAgentPathFollowerVirtual, FollowerBase0..4, FollowerField38: GUESS(low) STANDIN
// MovementAgentPathFollowerVirtual::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct FollowerField38
{
    FollowerField38();  // external

    std::uint64_t data;  // 00
};

class FollowerBase0
{
public:
    FollowerBase0();  // external
    virtual ~FollowerBase0();  // 00

    std::uint8_t pad08[0x10];  // 08
};
static_assert(sizeof(FollowerBase0) == 0x18, "FollowerBase0 size");

class FollowerBase1
{
public:
    virtual ~FollowerBase1();  // 00
};

class FollowerBase2
{
public:
    virtual ~FollowerBase2();  // 00
};

class FollowerBase3
{
public:
    virtual ~FollowerBase3();  // 00
};

class FollowerBase4
{
public:
    virtual ~FollowerBase4();  // 00
};

class MovementAgentPathFollowerVirtual
    : public FollowerBase0
    , public FollowerBase1
    , public FollowerBase2
    , public FollowerBase3
    , public FollowerBase4
{
public:
    MovementAgentPathFollowerVirtual();  // compared: 0x1229c00
    ~MovementAgentPathFollowerVirtual() override;  // 00

    FollowerField38 field38;  // 38
    std::uint32_t field40;    // 40
    std::uint32_t pad44;      // 44
    std::uint64_t field48;    // 48
    std::uint64_t field50;    // 50
    std::uint64_t field58;    // 58
};
static_assert(offsetof(MovementAgentPathFollowerVirtual, field38) == 0x38, "MovementAgentPathFollowerVirtual::field38 offset");
static_assert(offsetof(MovementAgentPathFollowerVirtual, field40) == 0x40, "MovementAgentPathFollowerVirtual::field40 offset");
static_assert(offsetof(MovementAgentPathFollowerVirtual, field58) == 0x58, "MovementAgentPathFollowerVirtual::field58 offset");
