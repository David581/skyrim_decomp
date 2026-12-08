// Source exposure: mixed (the pinned image listing and RTTI; sibling symbol-file names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; the listing, RTTI and sibling symbol-file names only
// MovementHandlerAgentSprintActionTrigger: STANDIN EXE_RTTI; reduced to the members the code needs, its other virtual overrides left out
// MovementHandlerAgentSprintActionTrigger::GetWantSprinting, MovementHandlerAgentSprintActionTrigger::SetSprinting: SYMBOLS(tesv-2013-map)
// MovementAgent, IMovementHandlerAgent, MovementHandlerAgent, IMovementSetSprinting: STANDIN SYMBOLS(tesv-2013-map); base names and order from the map's class hierarchy, reduced to what the code needs
// MovementAgent::~MovementAgent, IMovementHandlerAgent::~IMovementHandlerAgent: STANDIN GUESS(low); a virtual destructor stands in for each base's unknown virtuals
// IMovementSetSprinting::GetWantSprinting, IMovementSetSprinting::SetSprinting: SYMBOLS(tesv-2013-map); the interface that introduces them is inferred from the getter's this offset, slot order unknown
// IMovementSetSprinting base offset 0x20, bWantSprinting offset 0x3C: OBSERVED
// MovementAgent size 0x18, IMovementHandlerAgent base offset 0x18: GUESS(low); how the first 0x20 bytes divide between the two bases is not known
// eState, bWantSprinting: SYMBOLS(fo4-pdb)
// eState position at 0x38: GUESS(low); the compared code does not read it
// a_sprinting, MovementAgent::unk08, MovementHandlerAgentSprintActionTrigger::unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MovementAgent
{
public:
    virtual ~MovementAgent();  // 00

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(MovementAgent) == 0x18, "MovementAgent size");

class IMovementHandlerAgent
{
public:
    virtual ~IMovementHandlerAgent();  // 00
};

class MovementHandlerAgent : public MovementAgent, public IMovementHandlerAgent
{
};

class IMovementSetSprinting
{
public:
    virtual bool GetWantSprinting() const = 0;
    virtual void SetSprinting(bool a_sprinting) = 0;
};

class MovementHandlerAgentSprintActionTrigger : public MovementHandlerAgent, public IMovementSetSprinting
{
public:
    bool GetWantSprinting() const override;  // compared: 0x7a6490
    void SetSprinting(bool a_sprinting) override;  // compared: 0x7a6100

    std::uint8_t  unk28[0x10];     // 28
    std::uint32_t eState;          // 38
    bool          bWantSprinting;  // 3C
};
static_assert(offsetof(MovementHandlerAgentSprintActionTrigger, eState) == 0x38, "MovementHandlerAgentSprintActionTrigger::eState offset");
static_assert(offsetof(MovementHandlerAgentSprintActionTrigger, bWantSprinting) == 0x3C, "MovementHandlerAgentSprintActionTrigger::bWantSprinting offset");
