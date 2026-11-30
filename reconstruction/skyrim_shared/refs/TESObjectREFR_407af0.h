// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// TESObjectACTI::GetBGSKeyword: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectACTI, BGSKeyword, KeywordForm407af0: GUESS(low); provisional names and shapes
#pragma once
#include <cstdint>

class BGSKeyword;

class TESObjectACTI
{
public:
    std::uint8_t padding000[0x1A];
    std::uint8_t formType;  // 1a

    BGSKeyword* GetBGSKeyword();
};

class KeywordForm407af0
{
public:
    virtual bool Unk_00(BGSKeyword* keyword);
    virtual bool Unk_01(BGSKeyword* keyword);
    virtual bool Unk_02(BGSKeyword* keyword);
    virtual bool Unk_03(BGSKeyword* keyword);
    virtual bool Unk_04(BGSKeyword* keyword);
    virtual bool Unk_05(BGSKeyword* keyword);
    virtual bool Unk_06(BGSKeyword* keyword);
    virtual bool Unk_07(BGSKeyword* keyword);
    virtual bool Unk_08(BGSKeyword* keyword);
    virtual bool Unk_09(BGSKeyword* keyword);
    virtual bool Unk_0A(BGSKeyword* keyword);
    virtual bool Unk_0B(BGSKeyword* keyword);
    virtual bool Unk_0C(BGSKeyword* keyword);
    virtual bool Unk_0D(BGSKeyword* keyword);
    virtual bool Unk_0E(BGSKeyword* keyword);
    virtual bool Unk_0F(BGSKeyword* keyword);
    virtual bool Unk_10(BGSKeyword* keyword);
    virtual bool Unk_11(BGSKeyword* keyword);
    virtual bool Unk_12(BGSKeyword* keyword);
    virtual bool Unk_13(BGSKeyword* keyword);
    virtual bool Unk_14(BGSKeyword* keyword);
    virtual bool Unk_15(BGSKeyword* keyword);
    virtual bool Unk_16(BGSKeyword* keyword);
    virtual bool Unk_17(BGSKeyword* keyword);
    virtual bool Unk_18(BGSKeyword* keyword);
    virtual bool Unk_19(BGSKeyword* keyword);
    virtual bool Unk_1A(BGSKeyword* keyword);
    virtual bool Unk_1B(BGSKeyword* keyword);
    virtual bool Unk_1C(BGSKeyword* keyword);
    virtual bool Unk_1D(BGSKeyword* keyword);
    virtual bool Unk_1E(BGSKeyword* keyword);
    virtual bool Unk_1F(BGSKeyword* keyword);
    virtual bool Unk_20(BGSKeyword* keyword);
    virtual bool Unk_21(BGSKeyword* keyword);
    virtual bool Unk_22(BGSKeyword* keyword);
    virtual bool Unk_23(BGSKeyword* keyword);
    virtual bool Unk_24(BGSKeyword* keyword);
    virtual bool Unk_25(BGSKeyword* keyword);
    virtual bool Unk_26(BGSKeyword* keyword);
    virtual bool Unk_27(BGSKeyword* keyword);
    virtual bool Unk_28(BGSKeyword* keyword);
    virtual bool Unk_29(BGSKeyword* keyword);
    virtual bool Unk_2A(BGSKeyword* keyword);
    virtual bool Unk_2B(BGSKeyword* keyword);
    virtual bool Unk_2C(BGSKeyword* keyword);
    virtual bool Unk_2D(BGSKeyword* keyword);
    virtual bool Unk_2E(BGSKeyword* keyword);
    virtual bool Unk_2F(BGSKeyword* keyword);
    virtual bool Unk_30(BGSKeyword* keyword);
    virtual bool Unk_31(BGSKeyword* keyword);
    virtual bool Unk_32(BGSKeyword* keyword);
    virtual bool Unk_33(BGSKeyword* keyword);
    virtual bool Unk_34(BGSKeyword* keyword);
    virtual bool Unk_35(BGSKeyword* keyword);
    virtual bool Unk_36(BGSKeyword* keyword);
    virtual bool Unk_37(BGSKeyword* keyword);
    virtual bool Unk_38(BGSKeyword* keyword);
    virtual bool Unk_39(BGSKeyword* keyword);
    virtual bool Unk_3A(BGSKeyword* keyword);
    virtual bool Unk_3B(BGSKeyword* keyword);
    virtual bool Unk_3C(BGSKeyword* keyword);
    virtual bool Unk_3D(BGSKeyword* keyword);
    virtual bool Unk_3E(BGSKeyword* keyword);
    virtual bool Unk_3F(BGSKeyword* keyword);
    virtual bool Unk_40(BGSKeyword* keyword);
    virtual bool Unk_41(BGSKeyword* keyword);
    virtual bool Unk_42(BGSKeyword* keyword);
    virtual bool Unk_43(BGSKeyword* keyword);
    virtual bool Unk_44(BGSKeyword* keyword);
    virtual bool Unk_45(BGSKeyword* keyword);
    virtual bool Unk_46(BGSKeyword* keyword);
    virtual bool Unk_47(BGSKeyword* keyword);
    virtual bool Unk_48(BGSKeyword* keyword);  // 240
};

class TESObjectREFR
{
public:
    std::uint8_t padding000[0x40];
    void* objectReference;  // 40

    bool Function407af0(KeywordForm407af0* keywordForm);
};

