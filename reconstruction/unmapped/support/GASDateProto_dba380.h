// Source exposure: mixed (Skyrim LE symbol map; the pinned image listing; the sources of GASDateProto_dba050.h, named there).
// Code origin: written from the pinned image listing; the same shape as this author's unit GASDateProto_dba050.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASDateProto_dba380, GASDateProto_dba380::DateGetSeconds: GUESS(low) STANDIN; the suffix is the address and the script function reads the local time
// Calldba050: declared in the included GASDateProto_dba050.h, labelled there
#pragma once

#include "GASDateProto_dba050.h"

// The prototype of the script Date class. The merged GASDateProto does not declare this script function.
class GASDateProto_dba380
{
public:
    static void DateGetSeconds(const Calldba050& a_call);  // compared: 0xdba380
};
