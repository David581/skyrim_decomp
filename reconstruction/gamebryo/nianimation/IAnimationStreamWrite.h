// Source exposure: mixed (Fallout 4 sibling sources, the pinned image listing, community declarations).
// Code origin: declarations only, from the pinned image listing; the class name is the sibling's
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IAnimationStreamWrite: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// WriteTransform, WriteVector, WriteID, WriteFloat, WriteFlag, WriteShort, WriteUShort, WriteInt, Unk_02, Unk_0A, Unk_0B, a_value: GUESS(low); named for the values passed to the stream
// BSResource, ID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in bssystem/ID_bea4f0.h
// hkQsTransform, hkVector4: from bshavok/hkQsTransform.h and bshavok/hkVector4.h, labelled there
#pragma once

#include <cstdint>

struct hkQsTransform;
struct hkVector4;

namespace BSResource
{
    struct ID;
}

// The stream a graph writes itself to.
class IAnimationStreamWrite
{
public:
    virtual ~IAnimationStreamWrite();                            // 00
    virtual bool WriteTransform(const hkQsTransform& a_value);   // 01
    virtual void Unk_02();                                       // 02
    virtual bool WriteVector(const hkVector4& a_value);          // 03
    virtual bool WriteID(const BSResource::ID& a_value);         // 04
    virtual bool WriteFloat(const float& a_value);               // 05
    virtual bool WriteFlag(const bool& a_value);                 // 06
    virtual bool WriteShort(const std::int16_t& a_value);        // 07
    virtual bool WriteUShort(const std::uint16_t& a_value);      // 08
    virtual bool WriteInt(const std::int32_t& a_value);          // 09
    virtual bool Unk_0A(const std::uint32_t& a_value);           // 0A, writes a number
    virtual bool Unk_0B(const char* const& a_value);             // 0B, writes a text
};
