// Source exposure: mixed (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSFadeNode: EXE_RTTI; the owner of this function is not known, the class is the inventory's guess
// BSFadeNode::FindFirst, FindFadeNode: GUESS(low)
#pragma once

class BSFadeNode;

// Searches below a_root and writes the first hit to a_found; leaves it alone when nothing is found.
void FindFadeNode(void* a_root, BSFadeNode*& a_found);

class BSFadeNode
{
public:
    // Returns the first hit of the search below a_root, or null.
    static BSFadeNode* FindFirst(void* a_root);  // compared: 0x15153b0
};
