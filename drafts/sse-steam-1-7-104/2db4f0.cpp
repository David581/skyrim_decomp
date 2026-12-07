// Near miss: 53.3% | register-schedule
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2db4f0 TESObjectCELL::Function2db4f0
// Adapted bodies: none known. The header's BSHandleRefObject reference counting and NiPointer constructor and destructor follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:20 (BSHandleRefObject::IncRefCount), src/RE/B/BSHandleRefObject.cpp:12 (BSHandleRefObject::DecRefCount), include/RE/N/NiSmartPointer.h:17 (NiPointer::NiPointer), include/RE/N/NiSmartPointer.h:75 (NiPointer::~NiPointer) (MIT); those bodies were not opened.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Resemblance: the origin check finds the destructor similar to the cited sibling body, which was not opened.
#include "include/2db4f0/TESObjectCELL_2db4f0.h"

// Guess: takes and drops a hold on every reference of the cell under the list lock; the total it
// returns is never raised in this build.
std::uint32_t TESObjectCELL::Function2db4f0()
{
    std::uint32_t total = 0;
    EnterReferenceListLock();
    for (TESObjectREFR* entry : references) {
        NiPointer<TESObjectREFR> held(entry);
    }
    ExitReferenceListLock();
    return total;
}
