// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0x199220 (no upstream body adapted).
// SPDX-License-Identifier: CC0-1.0
// QueuedPlayer: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedPlayer::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedReference::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedReference, QueuedPlayerBase, QueuedSecondaryBase, RefHandle, g_playerRefHandle: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3 src/staging/blk_00c00000_o2.cpp:4205 (CC0-1.0; RefHandle resemblance, not opened, nothing adapted)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_00520000_o2.cpp:43885 (CC0-1.0; RefHandle resemblance, not opened, nothing adapted)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefHandle
{
    explicit RefHandle(std::uint32_t a_raw) : raw(a_raw) {}
    std::uint32_t raw;
};

extern std::uint32_t g_playerRefHandle;  // external

class QueuedReference
{
public:
    QueuedReference(const RefHandle& a_refHandle, std::uint32_t a_priority);  // external
    virtual ~QueuedReference();  // 00

    std::uint8_t unknown08[0x30];  // 08
};
static_assert(sizeof(QueuedReference) == 0x38, "QueuedReference size");

class QueuedSecondaryBase
{
public:
    virtual ~QueuedSecondaryBase();  // 00
};
static_assert(sizeof(QueuedSecondaryBase) == 0x8, "QueuedSecondaryBase size");

class QueuedPlayerBase : public QueuedReference, public QueuedSecondaryBase
{
public:
    QueuedPlayerBase(const RefHandle& a_refHandle, std::uint32_t a_priority)
        : QueuedReference(a_refHandle, a_priority),
          QueuedSecondaryBase(),
          unknown2E0(0),
          unknown2E8(0)
    {}

    std::uint8_t unknown40[0x2A0];  // 40
    std::uint64_t unknown2E0;       // 2E0
    std::uint64_t unknown2E8;       // 2E8
};

class QueuedPlayer : public QueuedPlayerBase
{
public:
    explicit QueuedPlayer(std::uint32_t a_priority);  // compared: 0x199220
};
static_assert(offsetof(QueuedPlayer, unknown2E0) == 0x2E0, "unknown2E0 offset");
static_assert(offsetof(QueuedPlayer, unknown2E8) == 0x2E8, "unknown2E8 offset");
