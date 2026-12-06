// Source exposure: mixed (binary-analysis of the pinned image listing, FO4 PDB hints, sibling sources).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json (the expiry test is a fast-math float compare, cookbook rule 48)
// Cookbook: 0x6d9e40 48
// 0x6d9e40 Character::AgeTimedEntries6d9e40
// Adapted bodies: none in this unit; the shared header it includes names its own.
#include "Character_6d9e40.h"

void Character::AgeTimedEntries6d9e40(float elapsed)
{
    AutoMemContext context(0x5F);

    TimedEntry6d9e40* previous = nullptr;
    TimedEntry6d9e40* entry = timedEntries;
    while (entry) {
        TimedEntry6d9e40* next = entry->next;
        if (entry->remaining < 0.0f) {
            // expired: unlink and free the record
            if (previous) {
                previous->next = next;
            } else {
                timedEntries = next;
            }
            delete entry;
        } else {
            entry->remaining -= elapsed;
            previous = entry;
        }
        entry = next;
    }
}
