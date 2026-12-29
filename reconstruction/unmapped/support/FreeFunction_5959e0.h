// Source exposure: mixed (the pinned image listing and its RTTI; community headers and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function5959e0, a_unused, a_arguments: GUESS(low) STANDIN; asks for content whose one of two texts is the first argument
// Argument5959e0, Argument5959e0::text, Argument5959e0::number: GUESS(low) STANDIN; one argument, a text or a number
// BSBethesdaPlatform5959e0, BSBethesdaPlatform5959e0::Add5959e0, a_query, a_callback: GUESS(low) STANDIN; a view of the platform object with one more of its functions, which the merged unit Obj1255fc0 has under an owner of its own
// ContentQuery5952d0, BNETRequester5952d0, BSBethesdaPlatform5952d0: from FreeFunction_5952d0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <vector>

#include "FreeFunction_5952d0.h"

// One argument of the request.
union Argument5959e0
{
    const char*  text;
    std::int32_t number;
};
static_assert(sizeof(Argument5959e0) == 0x8, "argument size");

// The connection to the online service, with the function that this request goes to.
class BSBethesdaPlatform5959e0 : public BSBethesdaPlatform5952d0
{
public:
    // Asks for content and returns the number of the request.
    std::size_t Add5959e0(const ContentQuery5952d0* a_query, std::function<void()> a_callback);  // callee at 0x1255fc0
};

void Function5959e0(void* a_unused, const std::vector<Argument5959e0>& a_arguments);  // compared: 0x5959e0
