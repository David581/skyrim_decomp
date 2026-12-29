// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// NiExtraData, NiIntegersExtraData, BSWArray: EXE_RTTI
// FreeArrayStorage, a_storage, unk08: GUESS(low)
// value, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// that the class is BSWArray is a guess: the image has a type of this name, and the function belongs to a class that derives from NiIntegersExtraData
#pragma once

#include <cstdint>

// Releases engine memory; it ignores a null pointer.
void FreeArrayStorage(void* a_storage);  // callee at 0xeaca30

class NiExtraData
{
public:
    virtual ~NiExtraData();  // 00, callee at 0xef9b00

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

// Extra data that owns a list of numbers.
class NiIntegersExtraData : public NiExtraData
{
public:
    ~NiIntegersExtraData() override
    {
        FreeArrayStorage(value);
        value = nullptr;
    }

    std::uint32_t size;   // 18
    std::int32_t* value;  // 20
};
static_assert(sizeof(NiIntegersExtraData) == 0x28, "NiIntegersExtraData size");

// A list of numbers with nothing of its own to release.
class BSWArray : public NiIntegersExtraData
{
public:
    ~BSWArray() override;  // compared: 0x1002160
};
