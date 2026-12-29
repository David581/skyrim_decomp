// Source exposure: mixed (pinned listing, RTTI, CrashLogger names, 2013 symbol map and community declarations through merged transform headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Convex_cc25c0, Shape, Cache, Solver, Solve, Update, Initialize, Rotate, Vertices, separation, keys, countA, countB, dimA, dimB, dims, mode, changed, entriesA, entriesB: GUESS(low) STANDIN; solver view following bshavok/HkpObj_c980d0.h with aligned vector entries
// Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, radius, cache, solver, first, second, a, b, normal, relative, v, flag, x, y, z: GUESS(low)
// hkTransform, SetMulInverseMul, hkpShape, hkpCdBody, hkBool, hkpCollisionInput, hkTimerBeginList, hkTimerSplitList, hkTimerEndList, RotationMath: from bshavok/hkpTransformAgent_c8a1e0.h, bshavok/RotationMath.h and includes, labelled there
// Test, Collector, Pair, collector, status, distance, g_convexList1a1eec8, g_first1a1eed0, g_second1a1eed8: GUESS(low)
#pragma once

#include "bshavok/hkpTransformAgent_c8a1e0.h"
#include "bshavok/RotationMath.h"

struct Convex_cc25c0
{
    struct Shape : hkpShape
    {
        virtual void Unk_08();
        virtual void Unk_09();
        virtual void Unk_0A();
        virtual void Unk_0B();
        virtual void Unk_0C();
        virtual void Unk_0D();
        virtual void Unk_0E();
        virtual void Vertices(const unsigned short*, int, __m128*) const;
        float radius;
    };

    struct Cache
    {
        unsigned short keys[4];
        unsigned char countA;
        unsigned char countB;
        unsigned char dims;
    };

    struct Collector
    {
        virtual ~Collector();
        virtual void Pair(const hkpCdBody&, const hkpCdBody&);
    };

    struct Solver
    {
        int countA;
        int countB;
        int dimA;
        int dimB;
        int mode;
        int changed;
        __m128 entriesA[12];
        __m128 entriesB[10];

        // Load the cached vertex sets of both shapes into the solver.
        void Initialize(const Shape& first, const Shape& second, const Cache& cache, int flag)
        {
            countB = cache.countB;
            dimA = cache.dims & 15;
            dimB = cache.dims >> 4;
            mode = flag;
            changed = 0;
            countA = cache.countA;
            first.Vertices(cache.keys, countA, entriesA);
            second.Vertices(cache.keys + countA, countB, entriesB);
        }

        int Solve(const Shape&, const Shape&, const hkTransform&, __m128&);  // callee at 0xc95a90
        void Update(Cache&);  // callee at 0xc980d0
    };

    // Express the local direction in the transformed coordinate frame.
    static __m128 Rotate(const hkTransform& transform, const __m128& v)
    {
        const auto x = _mm_mul_ps(_mm_shuffle_ps(v, v, 0), transform.rotation[0]);  // X component along first axis.
        const auto y = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), transform.rotation[1]);  // Y along second axis.
        const auto z = _mm_mul_ps(_mm_shuffle_ps(v, v, 0xaa), transform.rotation[2]);  // Z along third axis.
        return _mm_add_ps(_mm_add_ps(y, x), z);  // Combine the three projections.
    }

    unsigned char unk00[0x18];
    Cache cache;
    __m128 separation;

    void Test(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput&, Collector& collector);
};

extern const char g_convexList1a1eec8[];
extern const char g_first1a1eed0[];
extern const char g_second1a1eed8[];
