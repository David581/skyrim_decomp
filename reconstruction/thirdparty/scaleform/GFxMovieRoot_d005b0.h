// Source exposure: mixed (the pinned image listing; sibling sources named by the origin check in the included header, not opened; through the included header: CrashLogger PDB names, community declarations).
// Code origin: written from the pinned image listing after GFxMovieRoot_d00200::Invoke of the merged thirdparty/scaleform/GFxMovieRoot_d00200.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieRoot_d005b0: GUESS(low) STANDIN; the same object as GFxMovieRoot_d00200, whose merged header does not declare this function
// InvokeArgs, a_method, a_format, a_arguments: GUESS(low)
// Adapted bodies: GFxMovieRoot_d005b0::InvokeArgs, from GFxMovieRoot_d00200::Invoke of the merged thirdparty/scaleform/GFxMovieRoot_d00200.cpp (MIT).
#pragma once

#include "GFxMovieRoot_d00200.h"

// A running movie, with one more of its functions.
class GFxMovieRoot_d005b0 : public GFxMovieRoot_d00200
{
public:
    // Calls a method of the movie with a list of arguments described by a format; returns the result as text, or null when the call failed.
    const char* InvokeArgs(const char* a_method, const char* a_format, char* a_arguments);  // compared: 0xd005b0
};
static_assert(sizeof(GFxMovieRoot_d005b0) == sizeof(GFxMovieRoot_d00200), "GFxMovieRoot_d005b0 size");
