// Source exposure: mixed (the pinned image listing; through the included header: the public Fallout 4 sibling decompilation and community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xec63e0 MakeCopyOpec63e0
// CI hash: 0xec63e0 ?MakeCopyOpec63e0@@YAXPEAUSharedFileec63e0@@AEAV?$CountedPointer63d100@VCopyOpec63e0@@@@PEBD@Z
// Adapted bodies: none
#include "FreeFunction_ec63e0.h"

// Makes the operation that copies a shared file to the cache drive and puts it into a_op.
void MakeCopyOpec63e0(SharedFileec63e0* a_file, CountedPointer63d100<CopyOpec63e0>& a_op, const char* a_name)
{
    a_op = new SharedFileOpec63e0(SharedFilePointerec63e0(a_file), a_file, a_name);
}
