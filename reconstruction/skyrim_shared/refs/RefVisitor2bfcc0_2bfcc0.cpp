// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2bfcc0 RefVisitor2bfcc0::Function2bfcc0
// Adapted bodies: none
#include "RefVisitor2bfcc0_2bfcc0.h"

// Visits the reference the handle names (none when the handle is stale) and gives back the visit's answer.
std::uint32_t RefVisitor2bfcc0::Function2bfcc0(const ObjectRefHandle& a_handle)
{
    const RefPtr refr(a_handle);
    return Visit(refr.get());
}
