// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5f9fb0, Function5f9fb0, Function5f84b0, Arg5f9fb0: GUESS(low) STANDIN; looks a form up in the global manager and
// hands the found key on; owner and argument types are unknown
#pragma once

#include <cstdint>

#include "Global32049c0.h"

class Arg5f9fb0;

void Function5f84b0(Global32049c0* a_manager, std::uint32_t a_id, Key5fbe40& a_key, Arg5f9fb0* a_arg);

class Obj5f9fb0
{
public:
    static void Function5f9fb0(std::uint32_t a_id, Form32049c0* a_form, Arg5f9fb0* a_arg);
};
