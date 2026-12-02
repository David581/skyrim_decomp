// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: names and declarations from CharmedBaryon/CommonLibSSE-NG b93280e (MIT); the body is the compiler-generated scalar deleting destructor from the listing; Functionf5a030 and Functionf57cb0 come from the listing with CrashLogger PDB member layout
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/NiObject.h for NiObject.
// NiControllerSequence, NiControllerSequence::~NiControllerSequence, NiControllerSequence::GetRTTI, NiControllerSequence::CreateClone, NiControllerSequence::LoadBinary, NiControllerSequence::LinkObject, NiControllerSequence::RegisterStreamables, NiControllerSequence::SaveBinary, NiControllerSequence::IsEqual, NiControllerSequence::ProcessClone, NiControllerSequence::PostLinkObject, NiControllerSequence::Deactivate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown10, unknown28, unknown6C, unknown88, unknown19: GUESS(low)
// arraySize, arrayGrowBy, interpArray, state, InterpArrayItem, interpolator, interpCtlr, blendInterp, blendIdx: CRASHLOGGER_PDB(59818@2026.10.24)
// link: GUESS(low); offset 0x80 and pointer type inferred from the listing
// Functionf5a030, Functionf57cb0: GUESS(low); name is an address placeholder, signature inferred from the listing
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/NiObject.h"

struct InterpArrayItem
{
    NiObject* interpolator;  // 00
    NiObject* interpCtlr;  // 08
    NiObject* blendInterp;  // 10
    std::uint8_t blendIdx;  // 18
    std::uint8_t unknown19[7];  // 19
};
static_assert(sizeof(InterpArrayItem) == 0x20, "InterpArrayItem size");

class NiControllerSequence : public NiObject
{
public:
    virtual ~NiControllerSequence();  // compared: 0xf5b4e0  // slot 00
    const NiRTTI* GetRTTI() const override;  // 02
    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17
    void LoadBinary(NiStream& a_stream) override;  // 18
    void LinkObject(NiStream& a_stream) override;  // 19
    bool RegisterStreamables(NiStream& a_stream) override;  // 1A
    void SaveBinary(NiStream& a_stream) override;  // 1B
    bool IsEqual(NiObject* a_object) override;  // 1C
    void ProcessClone(NiCloningProcess& a_cloning) override;  // 1D
    void PostLinkObject(NiStream& a_stream) override;  // 1E
    virtual bool Deactivate(float a_easeOutTime, bool a_transition);  // 25
    NiControllerSequence();
    bool Functionf5a030(NiControllerSequence* a_other);
    void Functionf57cb0();

    std::uint8_t unknown10[0x8];  // 10
    std::uint32_t arraySize;  // 18
    std::uint32_t arrayGrowBy;  // 1C
    InterpArrayItem* interpArray;  // 20
    std::uint8_t unknown28[0x40];  // 28
    std::uint32_t state;  // 68
    std::uint8_t unknown6C[0x14];  // 6C
    NiControllerSequence* link;  // 80
    std::uint8_t unknown88[0x30];  // 88
};
static_assert(sizeof(NiControllerSequence) == 0xB8, "NiControllerSequence size");
