// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0x122a5a0 (no upstream body adapted).
// SPDX-License-Identifier: CC0-1.0
// MovementAgentPathFollowerVirtual: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementAgentPathFollowerVirtual::LoadGame: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementLoadBuffer, PathFollowerSub20, PathHandle50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PathHandle50
{
    bool IsValid() const;  // external
};

class MovementLoadBuffer
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void ReadInt32(std::uint32_t* a_out);  // 04 (offset 0x20)
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void ReadField48(void* a_out);         // 0D (offset 0x68)
    virtual void ReadPathHandle(PathHandle50** a_out);  // 0E (offset 0x70)
};

class PathFollowerSub20
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void OnInvalid();  // 06 (offset 0x30)
};

class MovementAgentPathFollowerVirtual
{
public:
    void LoadGame(MovementLoadBuffer* a_buf);  // compared: 0x122a5a0

    std::uint8_t unknown00[0x20];  // 00
    PathFollowerSub20 sub20;       // 20
    std::uint8_t unknown28[0x18];  // 28
    std::uint32_t field40;         // 40
    std::uint32_t pad44;           // 44
    std::uint64_t field48;         // 48
    PathHandle50* path50;          // 50
};
static_assert(offsetof(MovementAgentPathFollowerVirtual, sub20) == 0x20, "sub20 offset");
static_assert(offsetof(MovementAgentPathFollowerVirtual, field40) == 0x40, "field40 offset");
static_assert(offsetof(MovementAgentPathFollowerVirtual, field48) == 0x48, "field48 offset");
static_assert(offsetof(MovementAgentPathFollowerVirtual, path50) == 0x50, "path50 offset");
