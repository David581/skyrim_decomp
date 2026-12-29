// Source exposure: mixed (pinned image, type names and declarations from the included headers).
// Code origin: generated from this project's Obj1284590, revised using the payload move identified in Obj12bbda0.cpp.
// SPDX-License-Identifier: CC0-1.0
// 0x12bd0c0 Obj12bd0c0::Function12bd0c0
// CI hash: 0x12bd0c0 ?Function12bd0c0@Obj12bd0c0@@QEAA?AVHolder12bd0c0@@XZ
// Adapted bodies: none; the bodies are those of the matched 0x1284590 in this repository, no outside source.
#include "Obj12bd0c0.h"
#include <new>

// Moves this object into a new heap object and returns that object in a holder with its release
// function; this object is left moved-from.
Holder12bd0c0 Obj12bd0c0::Function12bd0c0()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12bd0c0));
    return Holder12bd0c0(new (memory) Obj12bd0c0(static_cast<Obj12bd0c0&&>(*this)), &Release12bd0c0);
}
