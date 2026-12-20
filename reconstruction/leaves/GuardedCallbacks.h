// Source exposure: mixed (pinned image and community function boundaries).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original guarded static-callback wrapper template.
// GuardedCallbacks, methods and referenced symbols: GUESS(low) STANDIN; original owners and signatures unknown.
// Adapted bodies: none
#pragma once

typedef void (*GuardedCallbackFn)(void*);

extern "C" unsigned long long CallbackGuard3356368;
extern "C" GuardedCallbackFn CallbackSlot3356370;

struct GuardedCallbacks
{
    static void Dispatch1348fd0(void* unused, void* argument);
    static void Dispatch14045f0(void* unused, void* argument);
};
