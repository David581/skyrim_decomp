// Source exposure: mixed (the pinned image listing; through CoverMap_85c8c0.h and BSTArray_3def40.h, community declarations, sibling sources and a sibling symbol map).
// Code origin: original reconstruction from the pinned image listing, on the map of 0x85c8c0 (unmapped/support/CoverMap_85c8c0.h); names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x85c7c0 CoverMap_85c7c0::GetUserAngles
// CI hash: 0x85c7c0 ?GetUserAngles@CoverMap_85c7c0@@QEAA_NIAEBUHandle85c8c0@@PEAUAngleRange85c8c0@@@Z
// guard, users: GUESS(low)
// Adapted bodies: none
#include "CoverMap_85c7c0.h"

// Looks the target up under the read lock, then the user among those around it; the range stays as it was when there is none.
bool CoverMap_85c7c0::GetUserAngles(std::uint32_t a_key, const Handle85c8c0& a_user, AngleRange85c8c0* a_range)
{
    ReadLock85c8c0 guard(lock);

    const CoverUsers85c7c0* const users = static_cast<const CoverUsers85c7c0*>(Find(a_key));
    return users ? users->FindAngles(a_user, a_range) : false;
}
