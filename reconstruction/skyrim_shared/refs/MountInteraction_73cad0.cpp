// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x73cad0 MountInteraction::Function73cad0
// Adapted bodies: none copied. The reference release resembles, same shape, the BSHandleRefObject reference release of CharmedBaryon/CommonLibSSE-NG@b93280e (MIT), which was not opened; it was written from the pinned image listing.
#include "MountInteraction_73cad0.h"

bool MountInteraction::Function73cad0()
{
    NiPointer<Actor> mount;
    return Function78c890(mount) && mount->HasStateBit1() && !mount->Function99(false);
}
