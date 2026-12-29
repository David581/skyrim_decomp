// Source exposure: mixed (merged units of this project: the included header; the pinned image listing).
// Code origin: the standard library's own template, instantiated here.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// HookAllocator_12740b0: from the included header, labelled there
// Tree_12f9b60: GUESS(low); the class this unit is named after, with nothing of its own
// NumberTree12f9b60: GUESS(low); a sorted tree with this allocator is what the calls show, the numbers it holds are a stand-in
#pragma once

#include <map>

#include "std/HookAllocator_12740b0.h"

// The class this unit is named after; it is empty, since the compared function is a member of the standard tree.
class Tree_12f9b60
{
};

// A sorted tree whose memory comes from the application.
using NumberTree12f9b60 = std::_Tree<std::_Tmap_traits<int, int, std::less<int>, HookAllocator_12740b0<std::pair<const int, int>>, false>>;
