// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; pinned-image observations, community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSubIndexTriShape, BSGeometry, NiCullingProcess: EXE_RTTI
// BSSubIndexTriShape::OnVisible, BSSubIndexTriShape::unkSegCount, BSGeometry::OnVisible: CRASHLOGGER_PDB(59818@2026.10.24)
// OnVisible: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot00 through Slot33, unk08, a_trailing, g_tlsTag768, TagScope768, saved, a_contextTag: GUESS(low); placeholder slots keep OnVisible at slot 0x34
#pragma once
#include <cstdint>

class NiCullingProcess;

extern __declspec(thread) std::uint32_t g_tlsTag768;

// Sets the thread's tag for the length of a scope and restores it on every exit.
class TagScope768
{
public:
    explicit TagScope768(std::uint32_t a_contextTag) :
        saved(g_tlsTag768)
    {
        g_tlsTag768 = a_contextTag;
    }

    ~TagScope768()
    {
        g_tlsTag768 = saved;
    }

private:
    std::uint32_t saved;
};

class BSGeometry
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    // slot 34
    virtual void OnVisible(NiCullingProcess& a_culler, int a_trailing);
};

class BSSubIndexTriShape : public BSGeometry
{
public:
    void OnVisible(NiCullingProcess& a_culler, int a_trailing) override;  // 34

    // 08
    std::uint8_t  unk08[0x164];
    // 16C
    std::uint32_t unkSegCount;
};
