// Source exposure: mixed (names and declarations from the sibling decompilations; the pinned image listing).
// Code origin: adapted from the sibling decompilations named in the .cpp; the class shape follows the FNV declaration.
// SPDX-License-Identifier: CC0-1.0
// NiTLargeArray::RemoveAt: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFormArray, TESForm, NiTLargeArray, NiTMallocInterface, RemoveAt, m_pBase, m_uiMaxSize, m_uiSize, m_uiESize, m_uiGrowBy: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// The f3_decomp sibling (CC0-1.0) is cited in the .cpp for the adapted body only; no name here comes from it.
#pragma once

class TESForm;
template <class T> class NiTMallocInterface;

// Gamebryo array with unsigned int counts; m_uiSize is one past the highest used slot and
// m_uiESize the number of filled slots.
template <class T, class TAlloc>
class NiTLargeArray
{
public:
    virtual ~NiTLargeArray();

    T RemoveAt(unsigned int uiIndex);

    T* m_pBase;                // 08
    unsigned int m_uiMaxSize;  // 10
    unsigned int m_uiSize;     // 14
    unsigned int m_uiESize;    // 18
    unsigned int m_uiGrowBy;   // 1C
};

// Array of form pointers; the FNV declaration reaches NiTLargeArray through NiTLargePrimitiveArray,
// a layer with no members, left out here.
class NiFormArray : public NiTLargeArray<TESForm*, NiTMallocInterface<TESForm*> >
{
};
static_assert(sizeof(NiTLargeArray<TESForm*, NiTMallocInterface<TESForm*> >) == 0x20, "NiTLargeArray size");
