// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiControllerSequence: EXE_RTTI
// NiControllerSequence::VerifyDependencies: CRASHLOGGER_PDB(59818@2026.10.24)
// NiControllerSequence::partnerSequence: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerSequence::Functionf58790, NiControllerSequence::CheckCompatibilityf5a060, NiControllerSequence::unkPrefix, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiControllerSequence
{
public:
    // True when the other sequence can be paired with this one.
    bool Functionf58790(NiControllerSequence* a_other);

    bool VerifyDependencies(NiControllerSequence* a_partner);
    bool CheckCompatibilityf5a060(NiControllerSequence* a_other);

    std::uint8_t          unkPrefix[0x80];
    NiControllerSequence* partnerSequence;
};
static_assert(offsetof(NiControllerSequence, partnerSequence) == 0x80, "partnerSequence position");
