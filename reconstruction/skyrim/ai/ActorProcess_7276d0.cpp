// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7276d0 ActorProcess::Function7276d0
// Adapted bodies: none
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:78 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:22 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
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
