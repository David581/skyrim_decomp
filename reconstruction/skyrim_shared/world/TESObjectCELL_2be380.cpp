// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2be380 TESObjectCELL::UnloadCellMopp
// CI hash: 0x2be380 ?UnloadCellMopp@TESObjectCELL@@QEAAXXZ
// Adapted bodies: none. The header's NiRefObject reference counting and NiPointer constructor and destructor resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:22 (NiRefObject::IncRefCount), src/RE/N/NiRefObject.cpp:28 (NiRefObject::DecRefCount), include/RE/N/NiSmartPointer.h:17 (NiPointer::NiPointer), include/RE/N/NiSmartPointer.h:75 (NiPointer::~NiPointer) (MIT); found by the author's similarity scan after drafting; those bodies were not opened while drafting and nothing was adapted from them. The same helpers also resemble the sibling bodies named in the header (CC0-1.0), which were not opened either; all were written from the pinned image listing.
#include "TESObjectCELL_2be380.h"

// Guess: detaches every rigid body of the cell's collision mesh, then hands the mesh to deferred release.
void TESObjectCELL::UnloadCellMopp()
{
    CellMopp* mopp = extraList.GetCellMopp();
    if (mopp) {
        for (std::uint32_t index = 0; index < mopp->rigidBodies.size(); ++index) {
            mopp->rigidBodies[index]->Function1047f70(nullptr, false);
        }
        NiPointer<NiRefObject> held(mopp);
        QueueNiRefObjectForDeferredRelease(held);
    }
}
