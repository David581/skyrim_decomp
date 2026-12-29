// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, on the class of EntryTreeab2740.h (0xab2740, same change).
// SPDX-License-Identifier: CC0-1.0
// EntryTreeab29c0, GetPath, a_index, a_values, a_maximum, written, index: GUESS(low)
#pragma once

#include "EntryTreeab2740.h"

// The entry tree, with the query that follows the parents.
class EntryTreeab29c0 : public EntryTreeab2740
{
public:
    // Writes the values from an entry up to its root, at most a_maximum; returns how many.
    int GetPath(int a_index, void** a_values, int a_maximum) const;  // compared: 0xab29c0
};
