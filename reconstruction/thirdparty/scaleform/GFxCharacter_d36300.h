// Source exposure: mixed (pinned image listing; community CommonLibSSE-NG headers).
// Code origin: original, from the pinned image listing; class and slot names from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxCharacter, Unk_01..Unk_1F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxCharacter::Unk_20 (takes one argument here): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxCharacter::Functiond36300: GUESS(low)
// FxCallArgs, value00, value08, value0C, value0D: GUESS(low)
#pragma once

#include <cstdint>

// Argument block passed by pointer; layout guessed from the stores of the pinned listing.
struct FxCallArgs
{
    std::uint64_t value00;  // 00
    std::int32_t value08;  // 08
    std::uint8_t value0C;  // 0C
    std::uint8_t value0D;  // 0D
};
static_assert(sizeof(FxCallArgs) == 0x10, "FxCallArgs size");

class GFxCharacter
{
public:
    virtual ~GFxCharacter() = default;  // 00
    virtual void Unk_01(void);          // 01
    virtual void Unk_02(void);          // 02
    virtual void Unk_03(void);          // 03
    virtual void Unk_04(void);          // 04
    virtual void Unk_05(void);          // 05
    virtual void Unk_06(void);          // 06
    virtual void Unk_07(void);          // 07
    virtual void Unk_08(void);          // 08
    virtual void Unk_09(void);          // 09
    virtual void Unk_0A(void);          // 0A
    virtual void Unk_0B(void);          // 0B
    virtual void Unk_0C(void);          // 0C
    virtual void Unk_0D(void);          // 0D
    virtual void Unk_0E(void);          // 0E
    virtual void Unk_0F(void);          // 0F
    virtual void Unk_10(void);          // 10
    virtual void Unk_11(void);          // 11
    virtual void Unk_12(void);          // 12
    virtual void Unk_13(void);          // 13
    virtual void Unk_14(void);          // 14
    virtual void Unk_15(void);          // 15
    virtual void Unk_16(void);          // 16
    virtual void Unk_17(void);          // 17
    virtual void Unk_18(void);          // 18
    virtual void Unk_19(void);          // 19
    virtual void Unk_1A(void);          // 1A
    virtual void Unk_1B(void);          // 1B
    virtual void Unk_1C(void);          // 1C
    virtual void Unk_1D(void);          // 1D
    virtual void Unk_1E(void);          // 1E
    virtual void Unk_1F(void);          // 1F
    virtual void Unk_20(FxCallArgs* a_args);  // 20

    void Functiond36300();
};
