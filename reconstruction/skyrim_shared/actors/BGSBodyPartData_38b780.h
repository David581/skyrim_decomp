// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the listing and community declarations only
// BGSBodyPartData, BGSBodyPart: EXE_RTTI
// BGSBodyPartData::parts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSBodyPartData::SetPart, BGSBodyPart::~BGSBodyPart, unk00, unk78, partType, unk7E, unk80, kPartCount: GUESS(low)
#pragma once

#include <cstdint>

class BGSBodyPart
{
public:
    ~BGSBodyPart();

    // 00
    std::uint8_t unk00[0x7D];
    // 7D
    std::uint8_t partType;
    // 7E
    std::uint8_t unk7E[0x72];
};
static_assert(0xF0 == sizeof(BGSBodyPart), "size passed to operator delete");

class BGSBodyPartData
{
public:
    // Installs a_part in the slot of its part type, deleting the part that was there.
    void SetPart(BGSBodyPart* a_part);

    // 00
    std::uint8_t unk00[0x50];
    // 50
    BGSBodyPart* parts[0x6];
};
