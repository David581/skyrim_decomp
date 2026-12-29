// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140790000_2_f4.cpp:128
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingRequestFly: EXE_RTTI
// PathingRequestFly::Write, BSPathingStreamWrite, BSPathingStreamWrite::WriteBool, BSPathingStreamWrite::WriteFloat, BSPathingStreamWrite::WriteForm: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, TESObjectREFR, TESIdleForm, TESForm::formID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here are declared
// PathingRequest, PathingRequest::Write_4e3380, PathingRequest::unk00, BSPathingStreamWrite::WriteFormID, BSPathingStreamWrite::Slot00, BSPathingStreamWrite::Slot02 to BSPathingStreamWrite::Slot09, TESForm::unk08, TESForm::unk18, PathingRequestFly::unk120: GUESS(low)
// ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the shared header skyrim_shared/refs/BSPointerHandleSmartPointer.h
// PathingRequestFly::idle, PathingRequestFly::idleTargetSpeed, PathingRequestFly::useHeightOffset, PathingRequestFly::heightOffsetMin, PathingRequestFly::heightOffsetMax, PathingRequestFly::ref: GUESS(low); our own names; where the Fallout 4 source has a counterpart it is spelled differently
// ObjectRefHandlePtr: GUESS(low); our own names; CommonLibSSE-NG spells the counterpart differently or has none
// PathingRequest::refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingRequest::unk00C to PathingRequest::unk0F8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class TESObjectREFR;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t  unk08[0xC];  // 08
    std::uint32_t formID;      // 14
    std::uint8_t  unk18[0x8];  // 18
};
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class TESIdleForm : public TESForm
{
};

class BSPathingStreamWrite
{
public:
    virtual void Slot00();                             // 00
    virtual void WriteFloat(float a_value);            // 01
    virtual void Slot02();                             // 02
    virtual void Slot03();                             // 03
    virtual void Slot04();                             // 04
    virtual void Slot05();                             // 05
    virtual void Slot06();                             // 06
    virtual void Slot07();                             // 07
    virtual void Slot08();                             // 08
    virtual void Slot09();                             // 09
    virtual void WriteBool(bool a_value);              // 0A
    virtual void WriteFormID(std::uint32_t a_formID);  // 0B

    // Writes whether the pointer names a form and, if so, the form's id.
    template <class Pointer>
    void WriteForm(const Pointer& a_form)
    {
        const bool present = a_form != nullptr;
        WriteBool(present);
        if (present) {
            const std::uint32_t formID = a_form->formID;
            WriteFormID(formID);
        }
    }
};

class PathingRequest
{
public:
    virtual ~PathingRequest();  // 00

    void Write_4e3380(BSPathingStreamWrite& a_stream) const;  // callee at 0x4e3380, declared only

    std::uint32_t refCount;  // 008
    std::uint32_t unk00C;    // 00C
    std::uint64_t unk010;    // 010
    std::uint64_t unk018;    // 018
    std::uint64_t unk020;    // 020
    std::uint64_t unk028;    // 028
    std::uint64_t unk030;    // 030
    std::uint64_t unk038;    // 038
    std::uint64_t unk040;    // 040
    std::uint64_t unk048;    // 048
    std::uint64_t unk050;    // 050
    std::uint64_t unk058;    // 058
    std::uint64_t unk060;    // 060
    std::uint64_t unk068;    // 068
    std::uint64_t unk070;    // 070
    std::uint64_t unk078;    // 078
    std::uint64_t unk080;    // 080
    std::uint64_t unk088;    // 088
    std::uint64_t unk090;    // 090
    std::uint64_t unk098;    // 098
    std::uint64_t unk0A0;    // 0A0
    std::uint64_t unk0A8;    // 0A8
    std::uint64_t unk0B0;    // 0B0
    std::uint64_t unk0B8;    // 0B8
    std::uint64_t unk0C0;    // 0C0
    std::uint64_t unk0C8;    // 0C8
    std::uint64_t unk0D0;    // 0D0
    std::uint64_t unk0D8;    // 0D8
    std::uint64_t unk0E0;    // 0E0
    std::uint64_t unk0E8;    // 0E8
    std::uint64_t unk0F0;    // 0F0
    std::uint64_t unk0F8;    // 0F8
};

class PathingRequestFly : public PathingRequest
{
public:
    void Write(BSPathingStreamWrite& a_stream) const;  // compared: 0x4f5440

    ObjectRefHandle ref;              // 100
    TESIdleForm*    idle;             // 108
    float           idleTargetSpeed;  // 110
    bool            useHeightOffset;  // 114
    float           heightOffsetMin;  // 118
    float           heightOffsetMax;  // 11C
    bool            unk120;           // 120
};
static_assert(offsetof(PathingRequestFly, ref) == 0x100, "PathingRequestFly::ref offset");
static_assert(offsetof(PathingRequestFly, idle) == 0x108, "PathingRequestFly::idle offset");
static_assert(offsetof(PathingRequestFly, unk120) == 0x120, "PathingRequestFly::unk120 offset");
