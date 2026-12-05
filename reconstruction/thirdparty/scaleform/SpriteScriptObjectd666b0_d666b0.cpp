// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd666b0 SpriteScriptObjectd666b0::StoreMember
// Adapted bodies: none
#include "SpriteScriptObjectd666b0_d666b0.h"

// Reached through the object interface at 0x20, so the compiler steps back to the whole object for
// the refresh and passes the interface pointer on to the plain object's store.
bool SpriteScriptObjectd666b0::StoreMember(GASEnvironment* environment, const GASString& memberName, const GASValue& memberValue, const MemberFlagsd666b0& memberFlags)
{
    Functiond66250();
    return GASObject::StoreMember(environment, memberName, memberValue, memberFlags);
}
