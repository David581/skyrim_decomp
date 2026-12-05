// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESTopicInfo::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// TESTopicInfo, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESTopicInfo::Function3f22c0, TESTopicInfo::data20, TESTopicInfo::list30, TESForm::data08, InfoList3f45f0, InfoList3f45f0::data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t data08[0x18];
};

// A member object at 0x30 of the info record, destroyed by an out-of-line destructor.
class InfoList3f45f0
{
public:
    ~InfoList3f45f0();

    std::uint8_t data[0x20];
};

class TESTopicInfo : public TESForm
{
public:
    ~TESTopicInfo() override;
    void Function3f22c0();

    std::uint8_t   data20[0x10];
    InfoList3f45f0 list30;
};
static_assert(offsetof(TESTopicInfo, list30) == 0x30, "member list offset");
static_assert(sizeof(TESTopicInfo) == 0x50, "topic info size");
