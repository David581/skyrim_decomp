// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5fa810, Function5fa810, Function5f9780, Arg5fa810: GUESS(low) STANDIN; looks a form up in the global manager and
// hands the found key on; owner and argument types are unknown
#pragma once

#include <cstdint>

#include "Global32049c0.h"

class Arg5fa810;

void Function5f9780(Global32049c0* a_manager, std::uint32_t a_id, Key5fbe40& a_key, Arg5fa810* a_arg);

class Obj5fa810
{
public:
    static void Function5fa810(std::uint32_t a_id, Form32049c0* a_form, Arg5fa810* a_arg);
};
