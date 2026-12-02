// Source exposure: mixed (pinned image listing; in-repo sibling header for the class layout).
// Code origin: original, from the pinned image listing.
// CheckGoalReachedFunctor: GUESS(low)
// Function11cc940, unk08: GUESS(low)
// GoalReachedSink11cc940, Unk_01: GUESS(low) STANDIN
#pragma once

#include <cstddef>

class GoalReachedSink11cc940
{
public:
    virtual ~GoalReachedSink11cc940();
    virtual void Unk_01(float a_value);  // 08
};

class CheckGoalReachedFunctor
{
public:
    virtual ~CheckGoalReachedFunctor();  // 00

    void Function11cc940(GoalReachedSink11cc940* a_sink);

    float unk08;  // 08
};
static_assert(offsetof(CheckGoalReachedFunctor, unk08) == 0x08, "CheckGoalReachedFunctor::unk08");
