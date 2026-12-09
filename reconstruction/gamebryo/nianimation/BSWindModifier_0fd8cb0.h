// Source exposure: mixed (sibling names; community declarations; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiPSysModifier, BSWindModifier, IsEqual, a_object, strength: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject, NiPSysModifier, BSWindModifier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the members the compared function uses are declared
// BSWindModifier::IsEqual: SYMBOLS(tesv-2013-map)
// unk08: GUESS(low)
// NiObject: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); not taken from it
#pragma once

#include <cstdint>

class NiObject
{
public:
    virtual ~NiObject();
    virtual bool IsEqual(NiObject* a_object);
};

class NiPSysModifier : public NiObject
{
public:
    bool IsEqual(NiObject* a_object) override;

    std::uint8_t unk08[0x28];
};

class BSWindModifier : public NiPSysModifier
{
public:
    bool IsEqual(NiObject* a_object) override;

    float strength;  // 30
};
static_assert(sizeof(BSWindModifier) == 0x38, "BSWindModifier size");
