// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSParticleSystemManager, Functionfef9a0: GUESS(low)
// RefObjectStandIn, refCount, DeleteThis: GUESS(low)
#pragma once

#include <cstddef>

class RefObjectStandIn
{
public:
    virtual ~RefObjectStandIn();  // 00
    virtual void DeleteThis();    // 01

    volatile long refCount;       // 08
};
static_assert(offsetof(RefObjectStandIn, refCount) == 0x08, "RefObjectStandIn::refCount offset");

class BSParticleSystemManager
{
public:
    static void Functionfef9a0(void*, void*, void*, RefObjectStandIn** a_slot);
};
