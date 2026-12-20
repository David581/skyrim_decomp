// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5fa470, Function5fa470, Function5f9000, Arg5fa470: GUESS(low) STANDIN; looks a form up in the global manager and
// hands the found key on; owner and argument types are unknown
#pragma once

#include <cstdint>

#include "Global32049c0.h"

class Arg5fa470;

void Function5f9000(Global32049c0* a_manager, std::uint32_t a_id, Key5fbe40& a_key, Arg5fa470* a_arg);

class Obj5fa470
{
public:
    static void Function5fa470(std::uint32_t a_id, Form32049c0* a_form, Arg5fa470* a_arg);
};
