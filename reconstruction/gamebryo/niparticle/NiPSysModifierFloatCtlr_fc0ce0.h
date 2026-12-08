// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysModifierFloatCtlr: EXE_RTTI
// NiPSysModifierCtlr, BSFixedString, BSFixedString::_data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::BSFixedString, BSFixedString::~BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; declared out of line, as the image calls them
// NiPSysModifierCtlr::NiPSysModifierCtlr, NiPSysModifierCtlr::unk08: GUESS(low)
#pragma once

#include <cstdint>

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
    virtual ~NiPSysModifierCtlr();  // 00

    std::uint8_t unk08[0x40];  // 08
};

class NiPSysModifierFloatCtlr : public NiPSysModifierCtlr
{
public:
    NiPSysModifierFloatCtlr();
    ~NiPSysModifierFloatCtlr() override;  // 00
};
