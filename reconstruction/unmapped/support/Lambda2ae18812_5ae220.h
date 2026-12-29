// Source exposure: mixed (the pinned image listing; the image's RTTI and std::function tables; what the included std/StdVectorCopy_11cc90.h names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Lambda2ae18812: GUESS(low) STANDIN; a lambda in the std::function table at 0x18f3770, named by the first eight characters of its RTTI name hash
// ListItem5acd00: from std/StdVectorCopy_11cc90.h, labelled there
// Lambda2ae18812::arguments, kMessage, copy, Function15c1ca0, a_id, a_arguments: GUESS(low); guess: the list is the one that the copy constructor at 0x5acd00 copies, because the table has that copy in its first slot
#pragma once

// Comes before the standard headers, as its own allocation header asks.
#include "../../std/StdVectorCopy_11cc90.h"

#include <cstdint>
#include <functional>
#include <vector>

// guess: sends a message with these arguments through the callback that the merged unmapped/support/FreeFunction_15c1ca0.cpp
// calls. That unit declares no parameters, because it only passes them on; the caller here fills in both.
void Function15c1ca0(std::uint32_t a_id, std::vector<ListItem5acd00*>& a_arguments);  // callee at 0x15c1ca0

// Keeps the arguments of a message until an answer comes.
struct Lambda2ae18812
{
    static constexpr std::uint32_t kMessage = 50;

    // Sends the message with a copy of the arguments, whatever the answer is.
    // noexcept: the exception data of the target has a terminate state that covers the calls of this function
    void operator()(bool) const noexcept
    {
        std::vector<ListItem5acd00*> copy(arguments);
        Function15c1ca0(kMessage, copy);
    }

    std::vector<ListItem5acd00*> arguments;  // 00
};
