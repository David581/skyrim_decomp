// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: CC0-1.0
// hkaSkeletonMapperData, hkaSkeleton, skeletonA, skeletonB, simpleMappings, chainMappings, unmappedBones, extractedMotionMapping, keepUnmappedLocal, mappingType, SimpleMapping, ChainMapping: CRASHLOGGER_PDB(59818@2026.10.24); the members have the prefix m_ and an offset there
// MapperArray, data, size, capacityAndFlags, MapperTransform, SetIdentity, translation, rotation, scale: GUESS(low)
// g_default19ba510: declared and labelled in the included FreeFunction_b06c90.h
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141980000_8_o2.cpp:689 resembles hkaSkeletonMapperData::hkaSkeletonMapperData (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../unmapped/support/FreeFunction_b06c90.h"

struct hkaSkeleton;

// An empty Havok array; the merged hkArray has no constructor.
template <class T>
struct MapperArray
{
    MapperArray() :
        data(nullptr),
        size(0),
        capacityAndFlags(static_cast<std::int32_t>(0x80000000))
    {
    }

    T* data;  // 00
    std::int32_t size;  // 08
    std::int32_t capacityAndFlags;  // 0C
};

// A translation, a rotation and a scale. The merged hkQsTransform is made of vectors of four single numbers.
struct MapperTransform
{
    // Nothing is moved, turned or resized.
    void SetIdentity()
    {
        // The members are vector values, set whole.
        translation = _mm_setzero_ps();
        rotation = g_default19ba510.unk00;
        // The same factor, one, for all three axes.
        scale = _mm_set1_ps(1.0f);
    }

    __m128 translation;  // 00
    __m128 rotation;  // 10
    __m128 scale;  // 20
};

// How the poses of one skeleton are carried over to another.
class hkaSkeletonMapperData
{
public:
    struct SimpleMapping;
    struct ChainMapping;

    // An empty mapping between two skeletons that are not set.
    hkaSkeletonMapperData();  // compared: 0xc45020

    hkaSkeleton* skeletonA;  // 00
    hkaSkeleton* skeletonB;  // 08
    MapperArray<SimpleMapping> simpleMappings;  // 10
    MapperArray<ChainMapping> chainMappings;  // 20
    MapperArray<std::int16_t> unmappedBones;  // 30
    MapperTransform extractedMotionMapping;  // 40
    bool keepUnmappedLocal;  // 70
    std::int32_t mappingType;  // 74
};
static_assert(offsetof(hkaSkeletonMapperData, extractedMotionMapping) == 0x40, "hkaSkeletonMapperData::extractedMotionMapping offset");
static_assert(offsetof(hkaSkeletonMapperData, keepUnmappedLocal) == 0x70, "hkaSkeletonMapperData::keepUnmappedLocal offset");
static_assert(sizeof(hkaSkeletonMapperData) == 0x80, "hkaSkeletonMapperData size");
