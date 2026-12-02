// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original, from the pinned image listing; names also from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcebe40 IMemoryHeap::DeallocateAlignImpl
// CI hash: 0xcebe40 ?DeallocateAlignImpl@IMemoryHeap@@UEAAXAEAPEAX@Z
// Adapted bodies: IMemoryHeap::DeallocateAlignImpl, a one-line forwarding call adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/I/IMemoryHeap.h (MIT)
#include "IMemoryHeap_cebe40.h"

// Releases the block that a_block refers to through the Deallocate slot, passing a zero second argument.
void IMemoryHeap::DeallocateAlignImpl(void*& a_block)
{
    Deallocate(a_block, 0);
}
