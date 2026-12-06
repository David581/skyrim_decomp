// Source exposure: mixed (binary-analysis of the pinned image listing, FO4 PDB hints, sibling sources).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// Character: STANDIN GUESS(low); placeholder class, a view of one list head only
// Character::AgeTimedEntries6d9e40, TimedEntry6d9e40, payload, remaining, next, timedEntries: GUESS(low); a singly linked list of 0x18 byte records with a countdown
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

struct TimedEntry6d9e40
{
    void* payload;
    // 0x8
    float remaining;
    // 0x10
    TimedEntry6d9e40* next;
};
static_assert(sizeof(TimedEntry6d9e40) == 0x18, "a list record is 0x18 bytes");

class Character
{
public:
    void AgeTimedEntries6d9e40(float elapsed);  // compared: 0x6d9e40

    std::uint8_t pad000[0x188];
    // 0x188
    TimedEntry6d9e40* timedEntries;
};
static_assert(offsetof(Character, timedEntries) == 0x188, "list head sits at 0x188");
