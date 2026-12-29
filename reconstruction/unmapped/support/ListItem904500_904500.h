// Source exposure: binary-analysis (pinned image listing).
// Code origin: adapted from the inline destructor in unmapped/support/FreeFunction_904f70.h.
// SPDX-License-Identifier: CC0-1.0
// ListItem904500, base, value, unk30, unk38, ClearItem940070: GUESS(low) STANDIN; item cleanup as in the merged 0x904f70 caller
// ManagedValue_904f70, StandardItemData_904f70: from FreeFunction_904f70.h, labelled there
#pragma once

#include "FreeFunction_904f70.h"

struct ListItem904500
{
    ~ListItem904500();

    StandardItemData_904f70 base;
    ManagedValue_904f70 value;
    std::uint64_t unk30;
    std::uint64_t unk38;
};

void ClearItem940070(ListItem904500*);  // callee at 0x940070
