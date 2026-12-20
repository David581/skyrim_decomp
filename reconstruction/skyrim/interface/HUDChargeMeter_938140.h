// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HUDChargeMeter, GFxMovieView, GRefCountImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HUDChargeMeter::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// HUDMeterBase: GUESS(low)
// Origin note: GPtr::GPtr resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:14 (MIT)
// and powerof3/CommonLibSSE@654e55f include/RE/G/GPtr.h:14 (MIT); neither file was opened while drafting.
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieView
{
public:
    void AddRef();  // external: 0x140CF31E0
    virtual void Slot00() = 0;
    virtual void Slot08() = 0;
    virtual void Slot10() = 0;
    virtual void Slot18() = 0;
    virtual void Slot20() = 0;
    virtual void Slot28() = 0;
    virtual void Slot30() = 0;
    virtual void Slot38() = 0;
    virtual void Slot40() = 0;
    virtual void Slot48() = 0;
    virtual void Slot50() = 0;
    virtual void Slot58() = 0;
    virtual void Slot60() = 0;
    virtual void Slot68() = 0;
    virtual void Slot70() = 0;
    virtual void Slot78() = 0;
    virtual void Slot80() = 0;
    virtual void Slot88() = 0;
    virtual void Slot90() = 0;
    virtual void Slot98() = 0;
    virtual void SlotA0() = 0;
    virtual void SlotA8() = 0;
    virtual void SlotB0() = 0;
    virtual void SlotB8() = 0;
    virtual void SlotC0() = 0;
    virtual void SlotC8() = 0;
    virtual void SlotD0() = 0;
    virtual void SlotD8() = 0;
    virtual void SlotE0() = 0;
    virtual void SlotE8() = 0;
    virtual void SlotF0() = 0;
    virtual void SlotF8() = 0;
    virtual void Slot100() = 0;
    virtual void Slot108() = 0;
    virtual void Slot110() = 0;
    virtual void Slot118() = 0;
    virtual void Slot120() = 0;
    virtual void Slot128() = 0;
    virtual void Slot130() = 0;
    virtual void Slot138() = 0;
    virtual void Slot140() = 0;
    virtual void Slot148() = 0;
    virtual void Slot150() = 0;
    virtual void Slot158() = 0;
    virtual void Slot160() = 0;
    virtual void Slot168() = 0;
    virtual void Slot170() = 0;
    virtual void Slot178() = 0;
    virtual void Slot180() = 0;
    virtual void Slot188() = 0;
    virtual void Slot190() = 0;
    virtual void Slot198() = 0;
    virtual void Slot1A0() = 0;
    virtual void Slot1A8() = 0;
    virtual void Slot1B0() = 0;
    virtual void Slot1B8() = 0;
    virtual void Slot1C0() = 0;
    virtual void Slot1C8() = 0;
    virtual void Slot1D0() = 0;
    virtual void Slot1D8() = 0;
    virtual void Slot1E0() = 0;
    virtual void Slot1E8() = 0;
    virtual void Slot1F0() = 0;
    virtual void Slot1F8() = 0;
    virtual void Slot200() = 0;
    virtual void Slot208() = 0;
    virtual void Slot210() = 0;
    virtual void Slot218() = 0;
    virtual void Slot220() = 0;
    virtual void Release() = 0;
};

template <typename T>
struct GPtr
{
    GPtr() :
        ptr(nullptr)
    {}

    GPtr& operator=(const GPtr& a_rhs)
    {
        if (a_rhs.ptr) {
            a_rhs.ptr->AddRef();
        }
        if (ptr) {
            ptr->Release();
        }
        ptr = a_rhs.ptr;
        return *this;
    }

    ~GPtr()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    T* ptr;
};

class HUDMeterBase
{
public:
    HUDMeterBase() :
        view(),
        field10(0),
        field18(0)
    {}

    virtual ~HUDMeterBase();  // external: 0x14093BA60

    GPtr<GFxMovieView> view;  // +0x08
    std::uint64_t field10;    // +0x10
    std::uint32_t field18;    // +0x18
    std::uint32_t pad1C;      // +0x1C
};
static_assert(sizeof(HUDMeterBase) == 0x20, "layout");

class HUDChargeMeter : public HUDMeterBase
{
public:
    explicit HUDChargeMeter(const GPtr<GFxMovieView>& a_view);  // compared: 0x938140

    std::uint64_t pad20;  // +0x20
    float field28;        // +0x28
    float field2C;        // +0x2C
};
static_assert(offsetof(HUDChargeMeter, field28) == 0x28, "layout");
static_assert(offsetof(HUDChargeMeter, field2C) == 0x2C, "layout");
