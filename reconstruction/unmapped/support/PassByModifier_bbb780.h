// Source exposure: mixed (pinned image listing, nearby RTTI and project header hkReferencedObject_af3a50.h with community declarations and CrashLogger names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbModifier: EXE_RTTI; declared in hkReferencedObject_af3a50.h
// hkbEventProperty, userData: CRASHLOGGER_PDB(59818@2026.10.24); from the included header
// PassByModifier_bbb780, a_other, unk50, unk60, unk70, event, unk90, kPassByFlag: GUESS(low) STANDIN; roles inferred from field accesses and call arguments
#pragma once

#include <intrin.h>
#include "bshavok/hkReferencedObject_af3a50.h"

class PassByModifier_bbb780 : public hkbModifier
{
public:
    PassByModifier_bbb780(const PassByModifier_bbb780& a_other);
    ~PassByModifier_bbb780() override;

    static constexpr std::uint64_t kPassByFlag = 1;
    __m128 unk50;             // 50
    float unk60;              // 60
    __m128 unk70;             // 70
    hkbEventProperty event;   // 80
    hkBool unk90;             // 90
};
