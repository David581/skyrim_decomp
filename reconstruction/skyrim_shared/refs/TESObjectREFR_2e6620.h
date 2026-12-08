// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// TESObjectREFR::HasKeyword: CRASHLOGGER_PDB(59818@2026.10.24)
// Function1d8a50, Function172c50, BGSKeywordForm, BGSKeyword, TESBoundObject, ExtraDataList, Unk_NN, objectReference, extraList, a_keyword: GUESS(low); provisional names and shapes
// BGSKeywordForm::Unk_01 to Unk_03: GUESS(low); names not taken from a source
#pragma once
#include <cstdint>

class BGSKeyword;
class TESBoundObject;

class BGSKeywordForm
{
public:
    virtual ~BGSKeywordForm();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual bool HasKeyword(BGSKeyword* a_keyword);
};

class ExtraDataList
{
public:
    bool Function172c50(BGSKeyword* a_keyword);

    void* unk00[2];  // 00
};

BGSKeywordForm* Function1d8a50(TESBoundObject* a_object);

class TESObjectREFR
{
public:
    bool HasKeyword(BGSKeyword* a_keyword);

    // at 00
    std::uint8_t    unk00[0x40];
    TESBoundObject* objectReference;  // 40
    std::uint8_t    unk48[0x28];  // 48
    ExtraDataList   extraList;    // 70
};
