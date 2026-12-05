// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfd1cc0 BSStream::FindRegisteredEntry
// Cookbook: 0xfd1cc0 15, 34
// Adapted bodies: none
#include "BSStream_fd1cc0.h"

RegistryValue BSStream::FindRegisteredEntry(RegistryKey name)
{
    RegistryValue entry = nullptr;
    g_streamRegistry331c500->Lookup(name, entry);
    return entry;
}
