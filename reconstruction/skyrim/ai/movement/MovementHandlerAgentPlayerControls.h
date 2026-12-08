// Source exposure: mixed (authorized target analysis, sibling symbol names and anonymous permitted sibling source).
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Code origin: QClassAgentType adapted from the cited game-code body under anonymous author permission (fo4-private, conditional on anonymity); the rest original from the listing and sibling symbol names
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Movement/MovementHandlerAgentPlayerControls.cpp:129
// MovementHandlerAgentPlayerControls, QClassAgentType: SIBLING(fo4-private@1b765c70, author-permission)
// MovementHandlerAgent, IMovementSetPlayerControls: STANDIN SYMBOLS(tesv-2013-map); reduced to the members the code needs
// BSFixedString, BSFixedString::data: STANDIN SIBLING(fo4-private@1b765c70, author-permission); reduced to what QClassAgentType needs
// MovementHandlerAgentPlayerControls::SetDampenTime: SYMBOLS(tesv-2013-map)
// MovementHandlerAgent::unk08, IMovementSetPlayerControls::SetDampenTime, MovementHandlerAgentPlayerControls::unk28, MovementHandlerAgentPlayerControls::dampenTime: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
struct BSFixedString { const char* data; BSFixedString(const char*); ~BSFixedString(); };
class MovementHandlerAgent {
public:
    virtual ~MovementHandlerAgent();  // 00
    std::uint8_t unk08[0x18];         // 08
};
static_assert(sizeof(MovementHandlerAgent) == 0x20, "MovementHandlerAgent size");
class IMovementSetPlayerControls {
public:
    // Slot order is a guess; RTTI shows a vtable, not which slot each declared virtual takes.
    virtual ~IMovementSetPlayerControls();  // 00
private:
    virtual void SetDampenTime(float a_time) = 0;
};
class MovementHandlerAgentPlayerControls : public MovementHandlerAgent, public IMovementSetPlayerControls {
public:
    static const BSFixedString &QClassAgentType();
    std::uint8_t unk28[0x20];  // 28
    float dampenTime;          // 48
private:
    void SetDampenTime(float a_time) override;
};
static_assert(offsetof(MovementHandlerAgentPlayerControls, dampenTime) == 0x48, "MovementHandlerAgentPlayerControls::dampenTime offset");
