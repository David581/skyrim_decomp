// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: CC0-1.0
// InitCallbacksc34880, Callbackc345b0, Callbackc34100, Callbackc34350, a_callbacks: GUESS(low)
// AgentCallbacksc31090, AgentCallback, InitCallbacksc31090: declared and labelled in the included FreeFunction_c31090.h
#pragma once

#include "FreeFunction_c31090.h"

void Callbackc345b0();  // callee at 0xc345b0, address taken only
void Callbackc34100();  // callee at 0xc34100, address taken only
void Callbackc34350();  // callee at 0xc34350, address taken only

// Fills the table like the agent of 0xc31090 and puts in the three callbacks that differ.
void InitCallbacksc34880(AgentCallbacksc31090& a_callbacks);  // compared: 0xc34880
