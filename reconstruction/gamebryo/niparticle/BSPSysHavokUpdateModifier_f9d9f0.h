// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysHavokUpdateModifier::RegisterStreamables, NiPSysMeshUpdateModifier::RegisterStreamables: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPSysHavokUpdateModifier, NiPSysMeshUpdateModifier, NiObject, NiStream, NiObject::RegisterStreamables: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject::Slot00..Slot19, NiPSysMeshUpdateModifier::pad08, BSPSysHavokUpdateModifier::linkedObject50: GUESS(low)
#pragma once

#include <cstdint>

class NiStream;

class NiObject
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual bool RegisterStreamables(NiStream& a_stream);  // 1A
};

class NiPSysMeshUpdateModifier : public NiObject
{
public:
    bool RegisterStreamables(NiStream& a_stream) override;

    std::uint8_t pad08[0x48];
};

class BSPSysHavokUpdateModifier : public NiPSysMeshUpdateModifier
{
public:
    bool RegisterStreamables(NiStream& a_stream) override;  // compared: 0xf9d9f0

    NiObject* linkedObject50;  // 50
};
