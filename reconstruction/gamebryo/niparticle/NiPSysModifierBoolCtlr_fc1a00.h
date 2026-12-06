// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysModifierBoolCtlr, NiPSysModifierCtlr: EXE_RTTI
// BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

class BSFixedString
{
public:
    BSFixedString();
    ~BSFixedString();

    const char* _data;  // 00
};

class NiPSysModifierCtlr
{
public:
    explicit NiPSysModifierCtlr(const BSFixedString& a_modifierName);
    virtual ~NiPSysModifierCtlr();
};

class NiPSysModifierBoolCtlr : public NiPSysModifierCtlr
{
public:
    NiPSysModifierBoolCtlr();
    ~NiPSysModifierBoolCtlr() override;
};
