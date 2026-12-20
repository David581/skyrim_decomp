// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0x1221190 (no upstream body adapted).
// SPDX-License-Identifier: CC0-1.0
// MovementHandlerAgentTranslationController: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementHandlerAgentTranslationController::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementHandlerAgent::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementHandlerAgent, AgentInterface18, AgentInterface20, ByteFlag, ptr30, value38: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3 src/gamebryo2.2/corelibs/niconsolerenderer/nidynamicgeometrygroup.cpp:288 (CC0-1.0; ByteFlag resemblance, not opened, nothing adapted)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/gamebryo2.2/corelibs/niconsolerenderer/nidynamicgeometrygroup.cpp:420 (CC0-1.0; ByteFlag resemblance, not opened, nothing adapted)
#pragma once

#include <cstddef>
#include <cstdint>

class MovementHandlerAgent
{
public:
    MovementHandlerAgent();  // external
    virtual ~MovementHandlerAgent();  // 00

    std::uint8_t unknown08[0x10];  // 08
};
static_assert(sizeof(MovementHandlerAgent) == 0x18, "MovementHandlerAgent size");

class AgentInterface18
{
public:
    virtual ~AgentInterface18();  // 00
};
static_assert(sizeof(AgentInterface18) == 0x8, "AgentInterface18 size");

class AgentInterface20
{
public:
    virtual ~AgentInterface20();  // 00
};
static_assert(sizeof(AgentInterface20) == 0x8, "AgentInterface20 size");

struct ByteFlag
{
    ByteFlag() : value(0) {}
    std::uint8_t value;
};

class MovementHandlerAgentTranslationController
    : public MovementHandlerAgent,
      public AgentInterface18,
      public AgentInterface20
{
public:
    MovementHandlerAgentTranslationController();  // compared: 0x1221190

    ByteFlag flag28;       // 28
    std::uint8_t pad29[7]; // 29
    void* ptr30;           // 30
    std::uint32_t value38; // 38
    std::uint32_t pad3C;   // 3C
};
static_assert(offsetof(MovementHandlerAgentTranslationController, flag28) == 0x28, "flag28 offset");
static_assert(offsetof(MovementHandlerAgentTranslationController, ptr30) == 0x30, "ptr30 offset");
static_assert(offsetof(MovementHandlerAgentTranslationController, value38) == 0x38, "value38 offset");
static_assert(sizeof(MovementHandlerAgentTranslationController) == 0x40, "size");
