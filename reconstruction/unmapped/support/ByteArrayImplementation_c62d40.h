// Source exposure: mixed (the executable's run-time type information; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ByteArrayImplementation_c62d40: EXE_RTTI; ByteArrayImplementation there, the address suffix is added here
// SetArraySize, CopyElements, setAll, a_values, a_numElements, a_allocator, a_array, a_destination, a_source: GUESS(low)
// BasicArrayImplementation_c62530, ReserveArray, elements, allocator: declared and labelled in the included BasicArrayImplementation_c62530.h
#pragma once

#include "BasicArrayImplementation_c62530.h"
#include "bshavok/Owneraa5f70.h"

// Gives the array a_numElements elements; their values are left open.
template <class T>
inline void SetArraySize(hkMemoryAllocator& a_allocator, hkArray<T>& a_array, int a_numElements)
{
    ReserveArray(a_allocator, a_array, a_numElements);
    a_array._size = a_numElements;
}

template <class T>
inline void CopyElements(T* a_destination, const T* a_source, int a_numElements)
{
    Owneraa5f70::Functionaa5f70(a_destination, a_source, a_numElements * sizeof(T));
}

// An array of bytes in Havok's reflected data. The merged ByteArrayImplementation has no such function.
struct ByteArrayImplementation_c62d40 : BasicArrayImplementation_c62530<unsigned char, 1>
{
    // Replaces the contents by a_numElements values.
    void setAll(const unsigned char* a_values, int a_numElements);  // compared: 0xc62d40
};
