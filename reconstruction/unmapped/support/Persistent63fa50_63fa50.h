// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Persistent63fa50, Group63fa50: GUESS(low) STANDIN
// Restore, Store, Create63fa50, Add, buffer, alternate, count, effects, form, id, entries, first, second, saved, unk*: GUESS(low)
// Buffer63fa50, Effects63fa50, Form63fa50, Saved63fa50, Lookup63fa50, g_changes63fa50: GUESS(low); as labelled in Effects63fa50.h
#pragma once

#include "Effects63fa50.h"

struct Group63fa50
{
    void Add(Form63fa50*, unsigned);  // callee at 0x6407e0

    Form63fa50** entries;
    std::uint8_t unk08[0x10];
};

Form63fa50* Create63fa50(Effects63fa50&, bool);  // callee at 0x640050

struct Persistent63fa50
{
    void Restore(Buffer63fa50* buffer, bool alternate);

    // Add the restored form and its count to the selected group.
    void Store(Form63fa50* form, unsigned count, bool alternate)
    {
        if (alternate) {
            first.Add(form, count);
        } else {
            second.Add(form, count);
        }
    }

    std::uint8_t unk00[8];
    Group63fa50 first;
    Group63fa50 second;
    std::uint8_t unk38[0x60];
    Saved63fa50 saved;
};
