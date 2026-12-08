// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESRace, BGSKeywordForm, BGSKeyword, TESObjectREFR: EXE_RTTI
// Actor::HasKeyword_1405CEB60: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::HasKeywordHelper, BGSKeywordForm::HasKeyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::race, TESRace::keywordForm, BGSKeywordForm::Unk_01 to Unk_03, TESRace::pad00, TESObjectREFR::pad00, Actor::pad00: GUESS(low)
#pragma once

#include <cstdint>

class BGSKeyword;

class BGSKeywordForm
{
public:
    virtual ~BGSKeywordForm();                      // 00
    virtual void Unk_01();                          // 01
    virtual void Unk_02();                          // 02
    virtual void Unk_03();                          // 03
    virtual bool HasKeyword(BGSKeyword* a_keyword);  // 04
};

class TESRace
{
public:
    std::uint8_t   pad00[0x70];
    BGSKeywordForm keywordForm;  // 70
};

class TESObjectREFR
{
public:
    bool HasKeywordHelper(BGSKeyword* a_keyword);

    std::uint8_t pad00[0x1f8];
    TESRace*     race;  // 1F8
};

class Actor : public TESObjectREFR
{
public:
    bool HasKeyword_1405CEB60(BGSKeyword* a_keyword);  // compared: 0x671bf0
};
