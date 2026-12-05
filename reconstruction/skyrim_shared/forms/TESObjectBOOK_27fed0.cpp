// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x27fed0 TESObjectBOOK::SetSkill27fed0
// Adapted bodies: none copied. The flag byte helper (raise, lower, test) follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/SKSE/Impl/PCH.h:272 (stl::enumeration set and reset) (MIT), which was not opened; it was written from the pinned image listing.
#include "TESObjectBOOK_27fed0.h"

void TESObjectBOOK::SetSkill27fed0(std::int32_t a_skill)
{
    if (a_skill >= 6 && a_skill <= 24) {
        data.teaches = a_skill;
        data.flags.Raise(1);
        std::int32_t i = 0;
        do {
            if (i == 2) {
                data.SetFlagBit280ea0(i, false);
            }
            ++i;
        } while (i < 4);
    } else if (data.flags.IsRaised(1) && a_skill == -1) {
        data.flags.Lower(1);
        data.teaches = a_skill;
    }
}
