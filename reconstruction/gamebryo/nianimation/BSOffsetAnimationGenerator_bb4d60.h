// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; types and body now follow the merged twin bshavok/BSiStateTaggingGenerator_bb5830.h and .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSOffsetAnimationGenerator: EXE_RTTI STANDIN; only the member this function uses is named
// hkbGenerator::UpdateSync: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0x19, which this function fills
// BSOffsetAnimationGenerator::unk48, BSOffsetAnimationGenerator::child, a_out: GUESS(low); a generator that this one passes on
// hkbGenerator, hkbContext, hkbGeneratorSyncInfo, a_context, CopyNodeSync, Functionadc030: from bshavok/BSiStateTaggingGenerator_bb5830.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/BSiStateTaggingGenerator_bb5830.h"

class BSOffsetAnimationGenerator : public hkbGenerator
{
public:
    void UpdateSync(const hkbContext& a_context, hkbGeneratorSyncInfo& a_out);  // 19, compared: 0xbb4d60

    std::uint8_t  unk48[0x8];  // 48
    hkbGenerator* child;       // 50
};
static_assert(offsetof(BSOffsetAnimationGenerator, child) == 0x50, "BSOffsetAnimationGenerator::child offset");
