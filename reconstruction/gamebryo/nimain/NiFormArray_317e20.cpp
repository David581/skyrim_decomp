// Source exposure: mixed (names and declarations from the sibling decompilations; the pinned image listing).
// Code origin: adapted from the sibling decompilations; adapted bodies: NiTLargeArray::RemoveAt.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nitlargearray.inl:6
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nitlargearray.inl:6
// 0x317e20 NiTLargeArray<TESForm*,NiTMallocInterface<TESForm*>>::RemoveAt
// CI hash: 0x317e20 ?RemoveAt@?$NiTLargeArray@PEAVTESForm@@V?$NiTMallocInterface@PEAVTESForm@@@@@@QEAAPEAVTESForm@@I@Z
// Adapted bodies: NiTLargeArray::RemoveAt
#include "NiFormArray_317e20.h"

// Clears one slot and returns what it held; trims the used range when the last slot is removed.
template <class T, class TAlloc>
T NiTLargeArray<T, TAlloc>::RemoveAt(unsigned int uiIndex)
{
    if (uiIndex >= m_uiSize)
        return 0;
    T element = m_pBase[uiIndex];
    m_pBase[uiIndex] = 0;
    if (element)
        --m_uiESize;
    if (uiIndex == m_uiSize - 1)
        --m_uiSize;
    return element;
}

template TESForm* NiTLargeArray<TESForm*, NiTMallocInterface<TESForm*> >::RemoveAt(unsigned int);
