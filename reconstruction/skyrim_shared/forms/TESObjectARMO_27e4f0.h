// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectARMO, TESForm, TESBoundObject: EXE_RTTI
// TESObjectARMO::Copy_1402285F0: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectARMO::Copy, TESObjectARMO::templateArmor, TESForm::Copy, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Copy is virtual slot 2F there, declared non-virtual here
// TESObjectARMO::Function27e540, TESObjectARMO::unk30, TESForm::unk08, kArmorFormType: GUESS(low)
#pragma once

#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();

    void Copy(TESForm* a_srcForm);

    std::uint8_t unk08[0x12];
    std::uint8_t formType;  // 1A
    std::uint8_t unk1B[5];
};

class TESBoundObject : public TESForm
{
public:
    std::uint8_t unk20[0x10];
};

class TESObjectARMO : public TESBoundObject
{
public:
    // Copies the armor data from another armor form; ignores any other kind of form.
    void Copy(TESForm* a_srcForm);  // compared: 0x27e4f0

    void Function27e540(TESObjectARMO* a_src);

    std::uint8_t   unk30[0x1F0];
    TESObjectARMO* templateArmor;  // 220
};
static_assert(sizeof(TESObjectARMO) == 0x228, "TESObjectARMO size");
