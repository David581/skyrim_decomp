// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// Adapted bodies: none
// Actor::SetDontMove: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function693200 Actor::Function6a5050 g_dontMoveValue actorState1: GUESS(low)
#pragma once
#include <cstdint>

extern float g_dontMoveValue;

class Actor
{
public:
    void SetDontMove(bool dontMove);
    void Function693200(int mode);
    void Function6a5050(float value);

    char pad00[0xC8];
    std::uint32_t actorState1;  // C8
};
