// Source exposure: mixed (pinned image listing and RTTI; community field name).
// Code origin: original minimal destructor view of the primary base and its string member.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFloatsExtraDataController, NiExtraDataController: EXE_RTTI
// BSFixedString, BSFixedString::~BSFixedString, NiExtraDataController::~NiExtraDataController: GUESS(medium) STANDIN
// BSFixedString::_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// state, floatIndex, extraDataName: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct BSFixedString
{
    ~BSFixedString();
    const char* _data;
};

class NiExtraDataController
{
public:
    virtual ~NiExtraDataController();

protected:
    std::uint8_t state[0x58];
};
static_assert(sizeof(NiExtraDataController) == 0x60, "Extent of the controller base view");

class NiFloatsExtraDataController : public NiExtraDataController
{
public:
    ~NiFloatsExtraDataController() override;

    std::int32_t floatIndex;
    BSFixedString extraDataName;
};
static_assert(offsetof(NiFloatsExtraDataController, extraDataName) == 0x68, "String member offset");
