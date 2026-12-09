// Source exposure: mixed (sibling names; community headers; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BSExtraData, BSExtraData::GetType, BSExtraData::IsNotEqual, BSExtraData::next, ExtraUniqueID, ExtraUniqueID::IsNotEqual, ExtraUniqueID::GetType, ExtraUniqueID::baseID, ExtraUniqueID::uniqueID, a_rhs, FormID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraData, ExtraUniqueID: EXE_RTTI
// BSExtraData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetType returns a plain integer instead of NG's ExtraDataType
// rhs, result: GUESS(low)
// BSExtraData: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); not taken from it
#pragma once

#include <cstddef>
#include <cstdint>

using FormID = std::uint32_t;

class BSExtraData
{
public:
    virtual ~BSExtraData();                                    // 00
    virtual std::uint32_t GetType() const = 0;                 // 01
    virtual bool          IsNotEqual(const BSExtraData* a_rhs) const;  // 02

    BSExtraData* next;  // 08
};

class ExtraUniqueID : public BSExtraData
{
public:
    std::uint32_t GetType() const override;                    // 01
    bool          IsNotEqual(const BSExtraData* a_rhs) const override;  // 02

    FormID        baseID;    // 10
    std::uint16_t uniqueID;  // 14
};
static_assert(offsetof(ExtraUniqueID, uniqueID) == 0x14, "ExtraUniqueID::uniqueID offset");
static_assert(sizeof(ExtraUniqueID) == 0x18, "ExtraUniqueID size");
