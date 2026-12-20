// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x31c730 BGSFootstep::ctor
// Adapted bodies: none
#include "BGSFootstep_31c730.h"

#include <cstring>

namespace {
constexpr std::uint8_t kFormTypeFootstep = 0x6E;
}  // namespace

BGSFootstep::BGSFootstep()
{
    std::memset(&tag, 0, sizeof(tag));
    std::memset(&impactSet, 0, sizeof(impactSet));
    formType = kFormTypeFootstep;
}
