// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: written from the pinned image listing for 0x25dd80.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, BGSConstructibleObject, BGSConstructibleObject::ctor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSConstructibleObject::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// ConstructContainer, ConstructSub38, formType, fields, padding: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    TESForm();           // external: 0x1e3020
    virtual ~TESForm();  // 00

    std::uint8_t pad08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t pad1B[0x05];  // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class ConstructContainer
{
public:
    ConstructContainer();            // external: 0x1dffe0
    virtual ~ConstructContainer();   // 00
    virtual void InitContainer();    // 01 (offset 0x08)

    std::uint8_t pad08[0x10];  // 08
};
static_assert(sizeof(ConstructContainer) == 0x18, "ConstructContainer size");

class ConstructSub38
{
public:
    ConstructSub38();   // external: 0x4a67f0
    ~ConstructSub38();  // non-trivial dtor for EH unwind state

    std::uint64_t pad00;      // 00
    std::uint64_t field40;    // 08 (40)
    std::uint64_t field48;    // 10 (48)
};
static_assert(sizeof(ConstructSub38) == 0x18, "ConstructSub38 size");

class BGSConstructibleObject : public TESForm
{
public:
    ~BGSConstructibleObject() override;  // 00
    BGSConstructibleObject();            // compared: 0x25dd80

    ConstructContainer container;  // 20
    ConstructSub38     sub38;      // 38
    std::uint16_t      data50;     // 50
    std::uint16_t      pad52;      // 52
    std::uint32_t      pad54;      // 54
};
static_assert(offsetof(BGSConstructibleObject, container) == 0x20, "container offset");
static_assert(offsetof(BGSConstructibleObject, sub38) == 0x38, "sub38 offset");
static_assert(offsetof(BGSConstructibleObject, data50) == 0x50, "data50 offset");
static_assert(sizeof(BGSConstructibleObject) == 0x58, "BGSConstructibleObject size");
