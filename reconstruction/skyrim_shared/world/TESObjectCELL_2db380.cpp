// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; project cell units).
// Code origin: original reconstruction from the pinned image listing; the visitor shape follows the cell unit TESObjectCELL_2c4f50 of this project.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2db380 TESObjectCELL::FindReference2db380
// CI hash: 0x2db380 ?FindReference2db380@TESObjectCELL@@QEAAPEAVTESObjectREFR@@PEAVTESForm@@_N@Z
// Adapted bodies: none. The header's BSHandleRefObject release and NiPointer constructor, destructor and get resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:12 (BSHandleRefObject::DecRefCount), include/RE/N/NiSmartPointer.h:17 (NiPointer::NiPointer), include/RE/N/NiSmartPointer.h:75 (NiPointer::~NiPointer), include/RE/N/NiSmartPointer.h:149 (NiPointer::get) (MIT); found by the author's similarity scan after drafting; those bodies were not opened while drafting and nothing was adapted from them. The destructor also resembles the sibling bodies named in the header (CC0-1.0), which were not opened either.
#include "TESObjectCELL_2db380.h"

// Guess: for a given form, walks the cell's references under the reference list lock and returns the one the visitor keeps.
TESObjectREFR* TESObjectCELL::FindReference2db380(TESForm* searchedForm, bool matchFlag)
{
    NiPointer<TESObjectREFR> found;
    if (searchedForm) {
        EnterReferenceListLock();
        const FindVisit2db380 visit{found, searchedForm, matchFlag};
        references.entries.Walk2dba60(FindVisitRef2db380{&visit});
        ExitReferenceListLock();
    }
    return found.get();
}
