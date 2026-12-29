// Source exposure: mixed (pinned image listing, merged lighting declarations, community, symbol and sibling declarations and bodies through merged headers).
// Code origin: original reconstruction from the listing and the merged chain and lighting layouts.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LIGHT_CREATE_PARAMS: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); layout via ShadowSceneNode_R5D.h, with CrashLogger field names there
// NiPointer, NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer.h
// MemoryManager, AutoMemContext: from the included headers, labelled there
// LightChain98c020, Point98c020, Light98c020, Parameters98c020, Scene98c020, Root98c020: GUESS(low) STANDIN
// SetIntensity, value, size, item, Attach, Register, Add, Update, Slot*, root, scene, light, next, object, context, params, base, color, position, red, intensity, x, y, z, shadow, enabled, portal, terrain, water, persist, angle, attenuation, nearPlane, bias, index, flare, update, unk*, g_scene98c020, g_attenuation98c020, g_bias98c020: GUESS(low)
#pragma once

#include "gamebryo/nimain/NiPointer.h"
#include "bscore/MemoryManager.h"
#include "bscore/AutoMemContext.h"

struct Point98c020
{
    float x, y, z;
};

// A partial view of a point light. The color and intensity offsets agree with
// gamebryo/nimain/NiPointLight.h. Which color receives the red component is a guess.
struct Light98c020
{
    Light98c020();  // callee at 0xefe4e0
    void Update(std::uint64_t&);  // callee at 0xee0930

    // Apply the light's brightness multiplier.
    void SetIntensity(float value) { intensity = value; }

    // Allocate the light on the engine heap.
    static void* operator new(std::size_t size) { return MemoryManager::Instance().Allocate(size, 0, false); }

    std::uint8_t unk00[0x6C];
    Point98c020 position;
    std::uint8_t unk78[0xA4];
    Point98c020 color;
    Point98c020 red;
    float intensity;
    std::uint8_t unk138[0x18];
};
static_assert(sizeof(Light98c020) == 0x150, "point light size");

// Field order and defaults follow LIGHT_CREATE_PARAMS from bsshader/ShadowSceneNode_R5D.h.
// The bias is supplied only for shadow lights. The listing leaves it unset otherwise.
struct Parameters98c020
{
    bool enabled = false;
    bool shadow = false;
    bool portal = false;
    bool terrain = true;
    bool water = true;
    bool persist = true;
    float angle = 1.0f;
    float attenuation = 1.0f;
    float nearPlane = 5.0f;
    float bias;
    unsigned index = 0;
    void* object;
    void* flare = nullptr;
};

struct Scene98c020
{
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
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Register(Light98c020*, bool);  // 35
    NiRefObject* Add(Light98c020*, Parameters98c020*);  // callee at 0x150c810
};

struct Root98c020
{
    std::uint8_t unk00[0x30];
    Scene98c020* scene;
};

extern Root98c020* g_scene98c020;  // data at 0x3230a00
extern float g_attenuation98c020;  // data at 0x20bbe00
extern float g_bias98c020;  // data at 0x20bbde8

// The link and counted object are as in ChainNode98c240.h.
struct LightChain98c020
{
    void Attach(void* base, void* object);

    Point98c020 color;
    Point98c020 position;
    float red;
    float intensity;
    bool shadow;
    NiPointer<NiRefObject> light;
    LightChain98c020* next;
};
