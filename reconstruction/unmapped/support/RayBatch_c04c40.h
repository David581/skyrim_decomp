// Source exposure: mixed (pinned image listing, community declarations, run-time type information, sibling symbol file names, sibling code and CrashLogger declarations through the shared project headers).
// Code origin: original reconstruction from the pinned image and the shared declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldRayCaster, hkpRayHitCollector, hkpCollisionFilter: EXE_RTTI; as in hkpWorldRayCaster_c04b10.h
// hkpWorldRayCastInput, from, to, hkAabb, min, max, quad, hkpBroadPhase, GetAabbCacheSize, CalcAabbCache1, hkpBroadPhaseAabbCache: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through hkpWorldRayCaster_c04b10.h
// g_timerEnd, AddTimerCommand: GUESS(low); declared in hkMonitorStream_bb3c80.h
// CastRayBatch, RayBatch, RayBatchAllocator, Get, Allocate, Release, SlowAllocate, SlowRelease, g_rayAllocator325a844, g_batchTimer1a0feb8: GUESS(low) STANDIN; group of rays sharing a temporary cache
// unk00, slabBytes, current, end, boundary, a_bytes, a_cache, a_bounds, a_world, a_rays, a_count, a_filter, a_outputs, a_stride, BatchBounds: GUESS(low); thread allocation and output stride
// castRay: SYMBOLS(fnv-x360-pdb); from hkpWorldRayCaster_c04b10.h
#pragma once

#include "bshavok/hkpWorldRayCaster_c04b10.h"
#include "bshavok/hkMonitorStream_bb3c80.h"

extern unsigned long g_rayAllocator325a844; // data at 0x325a844
extern const char g_batchTimer1a0feb8[];    // data at 0x1a0feb8

struct RayBatchAllocator
{
    std::uint8_t unk00[0x10];
    int slabBytes;
    char* current;
    char* end;
    char* boundary;

    char* SlowAllocate(int);      // callee at 0xaa31a0
    void SlowRelease(char*, int); // callee at 0xaa3430

    // The current thread owns the cache storage.
    static RayBatchAllocator* Get()
    {
        return static_cast<RayBatchAllocator*>(TlsGetValue(g_rayAllocator325a844));
    }

    // Advance the stack directly when the current slab has enough space.
    char* Allocate(int a_bytes)
    {
        char* block = current;
        char* next = block + a_bytes;
        if (a_bytes <= slabBytes && next <= end) {
            current = next;
            return block;
        }
        return SlowAllocate(a_bytes);
    }

    // Rewind only if the block is still on top of the stack.
    void Release(char* a_cache, int a_bytes)
    {
        const int rounded = (a_bytes + 15) & ~15;
        if (a_bytes <= slabBytes && a_cache + rounded == current && boundary != a_cache) {
            current = a_cache;
        } else {
            SlowRelease(a_cache, rounded);
        }
    }
};

// Bound both endpoints of every ray in a nonempty batch.
inline void BatchBounds(hkAabb& a_bounds, const hkpWorldRayCastInput* a_rays, int a_count)
{
    a_bounds.min = a_rays->from;
    a_bounds.max = a_rays->from;
    // Extend the lower bound on each axis.
    a_bounds.min.quad = _mm_min_ps(a_bounds.min.quad, a_rays->to.quad);
    // Extend the upper bound on each axis.
    a_bounds.max.quad = _mm_max_ps(a_bounds.max.quad, a_rays->to.quad);
    ++a_rays;
    for (int i = a_count - 2; i >= 0; --i) {
        // Extend the lower bound on each axis.
        a_bounds.min.quad = _mm_min_ps(_mm_min_ps(a_bounds.min.quad, a_rays->to.quad), a_rays->from.quad);
        // Extend the upper bound on each axis.
        a_bounds.max.quad = _mm_max_ps(_mm_max_ps(a_bounds.max.quad, a_rays->to.quad), a_rays->from.quad);
        ++a_rays;
    }
}

// The existing caster declaration only covers the single-ray operation.
class RayBatch : public hkpWorldRayCaster
{
public:
    void CastRayBatch(const hkpBroadPhase& a_world, const hkpWorldRayCastInput* a_rays, int a_count,
                      const hkpCollisionFilter* a_filter, char* a_outputs, int a_stride);
};
