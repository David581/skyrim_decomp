// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// InteractionList_f08cb0, Interaction_f08cb0, SameIndices, index, weight, data, capacity, count, other, i: GUESS(low) STANDIN; names inferred from use
#pragma once

struct Interaction_f08cb0
{
    unsigned index;
    float weight;
};

struct InteractionList_f08cb0
{
    bool SameIndices(const InteractionList_f08cb0& other) const;

    Interaction_f08cb0* data;
    unsigned capacity;
    unsigned count;
};
