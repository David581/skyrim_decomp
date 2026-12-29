// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation named in the .cpp; stand-in declarations come from it too.
// SPDX-License-Identifier: CC0-1.0
// Tile__Extra, Tile__Extra::~Tile__Extra: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); sibling name, identity with this function unproven
// Tile__Extra::pTile, Tile__Extra::pNode: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
#pragma once

#include "Tile.h"

struct Tile__Extra : NiExtraData
{
    Tile* pTile;
    NiNode* pNode;
    Tile__Extra();
    static void* operator new(size_t size);
};
