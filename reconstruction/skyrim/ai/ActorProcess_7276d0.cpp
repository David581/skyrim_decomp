// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7276d0 ActorProcess::Function7276d0
// Adapted bodies: none known. The header's NiPointer assignment and NiRefObject reference counting follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:78 (NiPointer::operator=), src/RE/N/NiRefObject.cpp:22 (NiRefObject::IncRefCount), src/RE/N/NiRefObject.cpp:28 (NiRefObject::DecRefCount) (MIT); those bodies were not opened. The NiRefObject reference counting also resembles the sibling bodies cited in the header (CC0-1.0), which were not opened.
#include "ActorProcess_7276d0.h"

void ActorProcess::Function7276d0(std::uint32_t kind, NiRefObject* first, NiRefObject* second, bool flag)
{
    if (middleProcess) {
        QueuedEntry7276d0* entry = new QueuedEntry7276d0;
        entry->tag = 0;
        entry->kind = kind;
        entry->flag = flag;
        entry->first = first;
        entry->second = second;
        entry->next = middleProcess->entryHead;
        middleProcess->entryHead = entry;
    }
}
