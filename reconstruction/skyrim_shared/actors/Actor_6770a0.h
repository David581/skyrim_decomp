// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and member names adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESObjectREFR, AIProcess, bhkCharacterController, NiAVObject, NiTransform, NiPoint3: EXE_RTTI
// Actor::SetPosition, TESObjectREFR::Get3D2, Actor::currentProcess, AIProcess::GetCharController, NiAVObject::local, NiTransform::translate, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::SetPositionBase, bhkCharacterController::SetPosition, g_tlsMemCtx, ScopedCtx_147420, prev, kData19ba670, Slot00 to Slot6F, flags218, unk240: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsMemCtx;

struct ScopedCtx_147420
{
    // Saves the current per-thread memory context tag and sets a new tag.
    explicit ScopedCtx_147420(std::uint32_t a_tag) : prev(g_tlsMemCtx) { g_tlsMemCtx = a_tag; }
    // Restores the saved per-thread memory context tag.
    ~ScopedCtx_147420() { g_tlsMemCtx = prev; }

    std::uint32_t prev;  // 00
};

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct NiTransform
{
    std::uint8_t unk00[36];  // 00
    NiPoint3     translate;    // 24
};
static_assert(offsetof(NiTransform, translate) == 0x24, "NiTransform::translate offset");

class NiAVObject
{
public:
    std::uint8_t unk00[72];  // 00
    NiTransform  local;        // 48
};
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");

extern const char kData19ba670[];

class bhkCharacterController
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07(const void* a_data);  // 07

    void SetPosition(const NiPoint3& a_pos);  // callee at 0x6c2c50

    std::uint8_t  unk08[528];  // 008
    std::uint32_t flags218;      // 218
    std::uint8_t  unk21C[36];  // 21C
    std::uint32_t unk240;        // 240
};
static_assert(offsetof(bhkCharacterController, flags218) == 0x218, "bhkCharacterController::flags218 offset");
static_assert(offsetof(bhkCharacterController, unk240) == 0x240, "bhkCharacterController::unk240 offset");

class AIProcess
{
public:
    bhkCharacterController* GetCharController();  // callee at 0x722110
};

class TESObjectREFR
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
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 70

    void SetPositionBase(const NiPoint3& a_pos, bool a_updateCharController);  // callee at 0x2f0ef0

    std::uint8_t unk08[240];  // 08
};

class Actor : public TESObjectREFR
{
public:
    void SetPosition(const NiPoint3& a_pos, bool a_updateCharController);  // compared: 0x6770a0

    AIProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
