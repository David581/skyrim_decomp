// Source exposure: mixed (community declarations; CrashLogger PDB names; names and body adapted from the Fallout 4 decompilation, a sibling source; the pinned image listing).
// Code origin: reconstruction from the pinned image listing, with class and member names from the Fallout 4 decompilation and the community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4a5bd0 PackageTarget::SetTargType
// CI hash: 0x4a5bd0 ?SetTargType@PackageTarget@@QEAAXW4PACK_TARG_TYPE@@@Z
// Adapted bodies: PackageTarget::SetTargType (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_9_o2.cpp, CC0-1.0)
#include "PackageTarget_4a5bd0.h"

// Resets the target to the default of its new kind when the kind changes.
void PackageTarget::SetTargType(PACK_TARG_TYPE a_type)
{
    if (targType == a_type) {
        return;
    }

    targType = static_cast<std::uint8_t>(a_type);
    switch (targType) {
    case kObjectTarget:
        target.object = nullptr;
        break;
    case kAliasTarget:
        target.aliasID = 0xFFFFFFFF;
        break;
    case kInterruptTarget:
        target.interruptTarg = -1;
        break;
    case kReferenceTarget:
    case kSelfTarget:
        target.handle = 0;
        break;
    case kObjectTypeTarget:
        target.objType = 0;
        break;
    }
}
