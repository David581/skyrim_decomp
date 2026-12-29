// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and CrashLogger PDB names, also through hkReferencedObject_af3a50.h and hkCustomAttributes_ab1590.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xadc1a0 hkbVariableValueSet::Copy
// CI hash: 0xadc1a0 ?Copy@hkbVariableValueSet@@QEAAXPEBV1@@Z
// Adapted bodies: none.
#include "hkbVariableValueSet_adc1a0.h"

// Destroys the elements past the first a_numElements, last one first.
template <class T>
inline void DestroySurplus(hkArray<T>& a_array, int a_numElements)
{
    T* surplus = a_array._data + a_numElements;
    for (int i = a_array._size - a_numElements - 1; i >= 0; --i) {
        surplus[i].~T();
    }
}

// Constructs the elements the array lacks as copies of a_fill and sets the new number.
template <class T>
inline void AppendCopies(hkArray<T>& a_array, int a_numElements, const T& a_fill)
{
    T*        added = a_array._data + a_array._size;
    const int numAdded = a_numElements - a_array._size;
    for (int i = 0; i < numAdded; ++i) {
        new (&added[i]) T(a_fill);
    }
    a_array._size = a_numElements;
}

// Gives an array of counted elements a number of elements; new ones are copies of a_fill.
template <class T>
inline void Resize(hkArray<T>& a_array, int a_numElements, const T& a_fill)
{
    a_array.reserve(a_numElements);
    DestroySurplus(a_array, a_numElements);
    AppendCopies(a_array, a_numElements, a_fill);
}

// Copies the words and the vectors, then brings the variants to the same number.
void hkbVariableValueSet::Copy(const hkbVariableValueSet* a_other)
{
    wordVariableValues = a_other->wordVariableValues;
    quadVariableValues = a_other->quadVariableValues;

    // NOTE: original does not copy the variants: new ones are empty and the ones already here keep their objects.
    // The empty reference is given back at the end of the block.
    {
        hkVariant none;
        none.m_class = nullptr;
        none.m_object = nullptr;
        const hkRefVariant empty(none);
        Resize(variantVariableValues, a_other->variantVariableValues._size, empty);
    }
}
