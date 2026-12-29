// Source exposure: mixed (Skyrim LE symbol map; the pinned image listing; the sources of GASDateProto_dba050.h, named there).
// Code origin: written from the pinned image listing; the same shape as this author's unit GASDateProto_dba050.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASDateProto_dbb320, GASDateProto_dbb320::DateGetUTCMinutes: GUESS(low) STANDIN; the suffix is the address and the script function reads the GMT time
// Calldba050: declared in the included GASDateProto_dba050.h, labelled there
#pragma once

#include "GASDateProto_dba050.h"

// The prototype of the script Date class. The merged GASDateProto does not declare this script function.
class GASDateProto_dbb320
{
public:
    static void DateGetUTCMinutes(const Calldba050& a_call);  // compared: 0xdbb320
};
