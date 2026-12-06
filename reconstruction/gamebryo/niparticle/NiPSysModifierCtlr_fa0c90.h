// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysModifierCtlr, NiSingleInterpController: EXE_RTTI
// NiSingleInterpController::ctor, BSFixedString::Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, NiSingleInterpController, NiPSysModifierCtlr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, modifierName, modifier, a_name, a_target: GUESS(low)
// NiPSysModifier: GUESS(low); names not taken from a source
// BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once
#include <cstdint>

class BSFixedString
{
public:
    BSFixedString() :
        data(nullptr)
    {}
    ~BSFixedString();

    void Copy(const char* a_name);

    // 00
    const char* data;
};

class NiSingleInterpController
{
public:
    NiSingleInterpController();
    virtual ~NiSingleInterpController();  // 00

    // 08
    std::uint8_t unk08[0x48];
};
static_assert(0x50 == sizeof(NiSingleInterpController), "base part ends at 0x50");

class NiPSysModifier;

class NiPSysModifierCtlr : public NiSingleInterpController
{
public:
    explicit NiPSysModifierCtlr(const char* a_name);
    ~NiPSysModifierCtlr() override;

    // 50
    BSFixedString   modifierName;
    // 58
    NiPSysModifier* modifier;
};
