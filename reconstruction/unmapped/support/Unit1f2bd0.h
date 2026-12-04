// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// String1f2bd0, Unit1f2bd0, Length, data, text, Differs1f2bd0: GUESS(low); Unit1f2bd0 is a view of the cast target, the owner class of the method is not established
// BaseFormComponent, TESTexture: STANDIN EXE_RTTI; type names from the dynamic_cast descriptors in the image; only the members the compared code uses are declared
// Base1f2bd0: GUESS(low) STANDIN; a view of BaseFormComponent that keeps the signature type of this unit
#pragma once

#include <cstddef>
#include <cstdint>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

struct String1f2bd0
{
    const char* data;  // 00

    std::uint32_t Length() const;
};

class TESTexture : public BaseFormComponent
{
public:
    String1f2bd0 text;  // 08
};
static_assert(offsetof(TESTexture, text) == 0x08, "TESTexture::text offset");

struct Base1f2bd0 : BaseFormComponent
{
};

struct Unit1f2bd0 : TESTexture
{
    bool Differs1f2bd0(const Base1f2bd0* a_other) const;  // compared: 0x1f2bd0
};
