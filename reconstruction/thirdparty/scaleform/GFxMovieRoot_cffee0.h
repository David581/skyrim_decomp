// Source exposure: mixed (the pinned image listing; through the included header: CrashLogger PDB names, community declarations, sibling sources named by the origin check, not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieRoot_cffee0, VariableEnvironment_cffee0, NameManager_cffee0: STANDIN GUESS(low); the merged views of the same three classes, each with one more member function
// GetVariableText, GetVariable, FindOrCopyText, FindName, a_path, a_text, a_name, a_result: GUESS(low)
// GFxMovieRoot_d00200, Environmentd85f20, StringManagerd09b20, StringNoded0a7e0, Stringd85f20, GASValuecf69d0: from GFxMovieRoot_d00200.h and the headers it includes, labelled there
#pragma once

#include "GFxMovieRoot_d00200.h"

// The string store with the lookup that takes a text without its length.
struct NameManager_cffee0 : public StringManagerd09b20
{
    StringNoded0a7e0* FindOrCopyText(const char* a_text);  // callee at 0xd09c80
};

// The script environment with the lookup of a variable by its path.
struct VariableEnvironment_cffee0 : public Environmentd85f20
{
    // The interned string for a name.
    StringNoded0a7e0* FindName(const char* a_text) { return static_cast<NameManager_cffee0*>(globalContext->stringManager)->FindOrCopyText(a_text); }

    // Presumably reads the variable into a_result and returns false when there is none. What the three pointers
    // and the last number are for is not known.
    bool GetVariable(const Stringd85f20& a_name, GASValuecf69d0* a_result, void*, void*, void*, std::uint32_t);  // callee at 0xd27e80
};

// A running movie.
class GFxMovieRoot_cffee0 : public GFxMovieRoot_d00200
{
public:
    // Reads a script variable and returns its value as text, or null when there is no such variable.
    const char* GetVariableText(const char* a_path);  // compared: 0xcffee0
};
