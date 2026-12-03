// Source exposure: mixed (pinned image listing; in-repo sibling header for the class layout).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x11cc940 (skyrim_shared/pathfinding/CheckGoalReachedFunctor_11cc940): source copied, names replaced by placeholders.
// GoalReachedSink11cc940: GUESS(low) STANDIN
// Function121b3f0, Owner121b3f0: GUESS(low) STANDIN
// unk18: GUESS(low) STANDIN
#pragma once
#include "CheckGoalReachedFunctor_11cc940.h"

class Owner121b3f0
{
public:
    virtual ~Owner121b3f0();  // 00

    void Function121b3f0(GoalReachedSink11cc940* a_sink);

    unsigned char pad8[16];
    float unk18;  // 18
};
static_assert(offsetof(Owner121b3f0, unk18) == 0x18, "Owner121b3f0::unk18");
