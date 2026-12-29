// Source exposure: mixed (the pinned image listing; what the included headers draw on, labelled there: run-time type information, community headers, CrashLogger PDB names and sibling symbol-file names).
// Code origin: the response follows the merged unmapped/support/BNETRequester_5f8e60 (0x5f8e60), the text step the merged unmapped/support/FreeFunction_610d20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Function5f8950, from BNETRequester::QueueStringList of the merged unmapped/support/BNETRequester_5f8e60.cpp; BSStringT_5f8e60::Set, from String_610d20::Set of the merged unmapped/support/FreeFunction_610d20.h
// Function5f8950, a_requester, a_result, a_request, a_items, a_text, a_length: GUESS(low); the name is the one the caller in the merged unmapped/support/Obj5fa0d0.h uses
// BNETRequester, BSStringT_5f8e60, ListResponse5fb6a0, HeapList764ba0, BSFixedString, FreeBuffer_610d20, ClampLength_610d20, String_610d20: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_610d20.h"
#include "ListResponse5fb6a0.h"

void Function5f8950(BNETRequester* a_requester, std::uint32_t a_result, const BNETRequester::Request& a_request, const HeapList764ba0<BSFixedString>& a_items);  // compared: 0x5f8950
