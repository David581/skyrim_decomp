// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation and the other sources named in hkpLinearParametricCurve_b73210.h; CrashLogger PDB names; CommonLibSSE-NG declarations through the included headers).
// Code origin: original from the pinned image listing; the array steps and AllocateHavokObject follow bshavok/FreeFunction_b4de90.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpLinearParametricCurve_b734b0: STANDIN EXE_RTTI; a view of hkpLinearParametricCurve, whose merged declaration with typed members (hkpLinearParametricCurve_b73210.h) has neither the constructor nor this function. It is slot 0x0D of the image's table; the merged class declares no slot of its own, so it is a plain member here
// hkpLinearParametricCurve_b734b0::hkpLinearParametricCurve_b734b0: CRASHLOGGER_PDB(59818@2026.10.24); the constructor of hkpLinearParametricCurve there
// Clone, copy, lengths, count, a_size, object: GUESS(low); named for what the function does
// g_zeroVector19ba4b0, hkSimdReal, real: GUESS(low); as in bshavok/bhkCharacterStateInAir_10c7cc0.h; declared again because that header includes a second definition of hkVector4
// GetPart, Lane, result, T, SetXYZ, GetCapacity, FreeStorage, AllocateStorage, CopyElements, a_array, a_count, a_vector, a_result, a_x, a_y, a_z, a_to, a_from, xy, zw, zero, numBytes, to, from, i, AllocateHavokObject: GUESS(low)
// hkpLinearParametricCurve, addPoint, points, distance, m_smoothingFactor, m_closedLoop, m_dirNotParallelToTangentAlongWholePath, hkVector4, hkArray, hkArrayUtil, hkContainerHeapAllocator, GetThreadHeapc467a0: from hkpLinearParametricCurve_b73210.h and hkMemoryRouter_c467a0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/hkMemoryRouter_c467a0.h"
#include "bshavok/hkpLinearParametricCurve_b73210.h"

extern const hkVector4 g_zeroVector19ba4b0;  // data at 0x19ba4b0, four zeros

// A number of the vector unit, here kept in all four lanes.
struct hkSimdReal
{
    __m128 real;  // 00
};

// One part of a vector.
template <int Lane>
inline hkSimdReal GetPart(const hkVector4& a_vector)
{
    hkSimdReal result;
    // the lane is taken four times
    result.real = _mm_shuffle_ps(a_vector.quad, a_vector.quad, _MM_SHUFFLE(Lane, Lane, Lane, Lane));
    return result;
}

// Puts a vector together from three parts; the fourth one is zero.
inline void SetXYZ(hkVector4& a_result, const hkSimdReal& a_x, const hkSimdReal& a_y, const hkSimdReal& a_z)
{
    const hkSimdReal zero = GetPart<0>(g_zeroVector19ba4b0);
    // x and y side by side
    const __m128 xy = _mm_shuffle_ps(a_x.real, a_y.real, _MM_SHUFFLE(1, 0, 1, 0));
    // z and zero side by side
    const __m128 zw = _mm_shuffle_ps(a_z.real, zero.real, _MM_SHUFFLE(1, 0, 1, 0));
    // one lane of each part
    a_result.quad = _mm_shuffle_ps(xy, zw, _MM_SHUFFLE(2, 0, 2, 0));
}

// How many elements the storage has room for.
template <class T>
inline std::int32_t GetCapacity(const hkArray<T>& a_array)
{
    return a_array._capacityAndFlags & hkArrayUtil::kCapacityMask;
}

// Gives the storage back, unless the top bit of the capacity marks it as not the array's own.
template <class T>
inline void FreeStorage(hkArray<T>& a_array)
{
    if (a_array._capacityAndFlags >= 0) {
        hkContainerHeapAllocator::getAllocator().BufFree(a_array._data, GetCapacity(a_array) * static_cast<int>(sizeof(T)));
    }
}

// Gives an array new storage; the allocator may hand out more than was asked for.
template <class T>
inline void AllocateStorage(hkArray<T>& a_array, std::int32_t a_count)
{
    int numBytes = a_count * static_cast<int>(sizeof(T));
    a_array._data = static_cast<T*>(hkContainerHeapAllocator::getAllocator().BufAlloc(numBytes));
    a_array._capacityAndFlags = numBytes / static_cast<int>(sizeof(T));
}

// Copies all elements into an array that has room for them.
template <class T>
inline void CopyElements(hkArray<T>& a_to, const hkArray<T>& a_from)
{
    const std::int32_t count = a_from._size;
    a_to._size = count;
    T*       to = a_to._data;
    const T* from = a_from._data;
    for (std::int32_t i = 0; i < count; ++i) {
        to[i] = from[i];
    }
}

// Allocates a counted object and notes the size of its block in it.
inline void* AllocateHavokObject(std::size_t a_size)
{
    hkReferencedObject* object = static_cast<hkReferencedObject*>(GetThreadHeapc467a0().BlockAlloc(static_cast<std::int32_t>(a_size)));
    object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
    return object;
}

class hkpLinearParametricCurve_b734b0 : public hkpLinearParametricCurve
{
public:
    hkpLinearParametricCurve_b734b0();  // callee at 0xb727c0

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }

    hkpLinearParametricCurve_b734b0* Clone() const;  // compared: 0xb734b0
};
static_assert(sizeof(hkpLinearParametricCurve_b734b0) == 0x50, "hkpLinearParametricCurve_b734b0 size");
