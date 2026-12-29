// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling sources, none opened while drafting).
// Code origin: original; the static object has the type its initialiser and its teardown show
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none known. The origin check, run after this unit was written, reports the two resemblances below.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c80000_6_f4.cpp:38 resembles BSCriticalSection::BSCriticalSection (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142572100.cpp:33 resembles BSCriticalSection::~BSCriticalSection (not opened while drafting; nothing was adapted from it; CC0-1.0)
// gRefListLock, a_criticalSection: GUESS(low)
// BSCriticalSection, criticalSection, RTL_CRITICAL_SECTION: CRASHLOGGER_PDB(59818@2026.10.24)
// BSCriticalSection::BSCriticalSection, BSCriticalSection::~BSCriticalSection: OBSERVED; the static objects of this type call the two Windows functions
#pragma once

#include "generated/crashlogger_pdb/types/RTL_CRITICAL_SECTION.h"

// The two Win32 imports, declared here instead of including the SDK header, as in the merged headers named below.
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(RTL_CRITICAL_SECTION* a_criticalSection);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(RTL_CRITICAL_SECTION* a_criticalSection);

// Owns a Windows critical section for its whole lifetime. No merged declaration of this name
// defines both functions: AbstractHeap_cebe70.h and BSCriticalSection_cea7e0.h define the constructor,
// BSSmallBlockAllocator_ceb0c0.h the destructor.
struct BSCriticalSection
{
    BSCriticalSection() { InitializeCriticalSection(&criticalSection); }
    ~BSCriticalSection() { DeleteCriticalSection(&criticalSection); }

    RTL_CRITICAL_SECTION criticalSection;  // 00
};
static_assert(sizeof(BSCriticalSection) == 0x28, "BSCriticalSection size");

// Defined by the unit for 0x1d250.
// TESObjectREFR_345c50.h declares gRefListLock too, with its own type RefListLock: plain storage without a constructor or a destructor.
extern BSCriticalSection gRefListLock;
