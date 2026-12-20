// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESBoundObject, TESBoundAnimObject, TESBoundAnimObject::ctor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundAnimObject::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// ObjectBounds, GetDefaultBounds: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ObjectBounds
{
    std::int16_t x;  // 00
    std::int16_t y;  // 02
    std::int16_t z;  // 04

    ObjectBounds& operator=(const ObjectBounds& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }
};

class TESForm
{
public:
    TESForm();  // external
    virtual void Slot00();  // 00

    std::uint8_t pad08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
public:
    static const ObjectBounds& GetDefaultBounds();  // external

    ObjectBounds boundMin;  // 20
    ObjectBounds boundMax;  // 26
    std::uint32_t pad2C;    // 2C

    TESBoundObject()
    {
        boundMin = GetDefaultBounds();
        boundMax = GetDefaultBounds();
    }
};
static_assert(offsetof(TESBoundObject, boundMin) == 0x20, "boundMin offset");
static_assert(offsetof(TESBoundObject, boundMax) == 0x26, "boundMax offset");
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESBoundAnimObject : public TESBoundObject
{
public:
    TESBoundAnimObject();  // compared: 0x2790a0
};
static_assert(sizeof(TESBoundAnimObject) == 0x30, "TESBoundAnimObject size");
