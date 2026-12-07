// Near miss: 57.14% | register-schedule
// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The header's reference release and NiPointer release follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (NiRefObject::DecRefCount), include/RE/N/NiSmartPointer.h:75 (NiPointer::~NiPointer), include/RE/N/NiSmartPointer.h:78 (NiPointer::operator=) (MIT); those bodies were not opened.
// 0x1a9160 TES::Function1a9160
#include "include/1a9160/TES_1a9160.h"

void TES::Function1a9160()
{
    const std::uint32_t savedContext = g_memoryContext_tls_0x768;
    g_memoryContext_tls_0x768 = kGroupMemoryContext;

    HeldGroup* group = heldGroups;
    while (group) {
        HeldGroup* following = group->following;
        group->owner = nullptr;
        delete group;
        group = following;
    }
    heldGroups = nullptr;
    g_memoryContext_tls_0x768 = savedContext;
}
