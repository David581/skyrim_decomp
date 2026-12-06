// Source exposure: mixed (the pinned image listing; the shared scope header named below).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none in this unit; the shared header it includes names its own.
// TES: GUESS(low); the queue's owner class, kept as the placeholder owner; a member (its unused this keeps the first home slot for the register save)
// TES::EnsureSharedResources, SharedResource1a05e8, SharedResource1a05e0, ResourceSource21a2650, ResourceSource21a0600: GUESS(low)
// g_resource21a05e8, g_resource21a05e0, g_resourceSource21a2650, g_resourceSource21a0600, CreateResource5293a0, CreateResource520cb0, source: GUESS(low)
#pragma once

#include "../bscore/AutoMemContext.h"

struct SharedResource1a05e8;
struct SharedResource1a05e0;
struct ResourceSource21a2650;
struct ResourceSource21a0600;

SharedResource1a05e8* CreateResource5293a0(ResourceSource21a2650* source);
SharedResource1a05e0* CreateResource520cb0(ResourceSource21a0600* source);

extern SharedResource1a05e8* g_resource21a05e8;
extern SharedResource1a05e0* g_resource21a05e0;
extern ResourceSource21a2650 g_resourceSource21a2650;
extern ResourceSource21a0600 g_resourceSource21a0600;

class TES
{
public:
    void EnsureSharedResources();
};
