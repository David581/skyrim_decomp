// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Actor::SetVehicle: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, TESObjectREFR, TESForm, VM: EXE_RTTI
// TESObjectREFR::extraList, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Handle32, ExtraDataList::Function172010, TESObjectREFR::Function2f60c0, Actor::Function6abc00, g_invalidHandle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class VM;

struct Handle32
{
    Handle32() = default;
    Handle32(const Handle32& a_other) :
        value(a_other.value)
    {
    }

    std::uint32_t value;
};

class ExtraDataList
{
public:
    void Function172010(Handle32 a_handle);

    std::uint8_t data[0x18];
};

class TESForm
{
public:
    std::uint8_t pad00[0x1A];
    std::uint8_t formType;  // 0x1a
    std::uint8_t pad1B[0x55];
    ExtraDataList extraList;  // 0x70
};
static_assert(offsetof(TESForm, extraList) == 0x70, "extra list offset");

class TESObjectREFR : public TESForm
{
public:
    Handle32 Function2f60c0();
};

class Actor : public TESObjectREFR
{
public:
    void Function6abc00(Handle32 a_handle);
};

extern Handle32 g_invalidHandle;

namespace papyrus
{
    class Actor
    {
    public:
        static void SetVehicle(VM* a_vm, std::uint32_t a_stackId, ::Actor* a_self, TESObjectREFR* a_vehicle);
    };
}
