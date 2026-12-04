// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8e4f90 CombatPathingRequest::Function8e4f90
// Adapted bodies: none known. The release helper is the common intrusive reference count idiom (decrement, then delete at zero), the same shape as NiRefObject::DecRefCount in CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (MIT), which was not opened; it was written from the pinned image listing.
#include "CombatPathingRequest_8e4f90.h"

void CombatPathingRequest::Function8e4f90(const CombatPathRef8e4f90& a_path)
{
    path = a_path;
}
