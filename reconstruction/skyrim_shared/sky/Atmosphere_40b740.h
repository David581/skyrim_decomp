// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; written from the pinned image listing, with the entry, its release queue and the allocator from merged headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyObject, Atmosphere: EXE_RTTI STANDIN; partial views, as the merged SkyObject_41a210.h and Atmosphere_40b5d0.h have them
// SkyObject::root, SkyObject::Init, SkyObject::GetRoot, Atmosphere::atmosphere, Atmosphere::fog, Atmosphere::Update: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiPointer: from the merged gamebryo/nimain/NiPointer.h, labelled there
// NiObject, NiAVObject, NiNode, NiRTTI, BSFogProperty, BSTriShape: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only the members the compared code uses
// NiNode::AttachChild, NiAVObject::flags, NiNode::children, NiObject::GetRTTI, NiObject::AsNode, NiRTTI::baseRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Entry20c650, Manager20c650, Global219dee8, kLastReference, kQueued: from the merged unmapped/support/FreeFunction_20c650.h, labelled there
// Atmosphere::Function40b740, ModelEntry40b740, ModelEntryRef40b740, ModelArgs40b740, DemandModel40b740, Function14ec020: GUESS(low)
// ms_BSTriShapeRTTI, NiNodeChildren40b740, kFlag02, data, capacity, freeIdx, size, growthSize, model, entry, mode, flags, a_path, a_entry, a_args, a_index, a_fog, a_parent, a_child, a_firstAvail, a_sky, a_arg2: GUESS(low)
// g_atmosphereModelPath: GUESS(low); the path of the atmosphere model, declared as the game's own data
// unk00, unk10, unk20, unkF8, Slot04 to Slot34: GUESS(low); placeholders for what is not used here
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"
#include "unmapped/support/FreeFunction_20c650.h"

class NiNode;
class NiRTTI;

// The description of a kind of object, with the one it is derived from.
class NiRTTI
{
public:
    const char*  name;      // 00
    const NiRTTI* baseRTTI;  // 08
};
static_assert(sizeof(NiRTTI) == 0x10, "NiRTTI size");

// The RTTI of triangle shapes.
extern const NiRTTI ms_BSTriShapeRTTI;  // 0x331c6a8

class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiNode*       AsNode();         // 03
};

class NiAVObject : public NiObject
{
public:
    static constexpr std::uint32_t kFlag02 = 1u << 1;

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

    std::uint8_t  unk10[0xE4];  // 10
    std::uint32_t flags;        // F4
    std::uint8_t  unkF8[0x18];  // F8
};
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// The array a node keeps its children in.
class NiNodeChildren40b740
{
public:
    virtual ~NiNodeChildren40b740();  // 00

    NiAVObject**  data;        // 08
    std::uint16_t capacity;    // 10
    std::uint16_t freeIdx;     // 12
    std::uint16_t size;        // 14
    std::uint16_t growthSize;  // 16
};
static_assert(sizeof(NiNodeChildren40b740) == 0x18, "NiNodeChildren40b740 size");

class NiNode : public NiAVObject
{
public:
    virtual void AttachChild(NiAVObject* a_child, bool a_firstAvail);  // 35

    NiNodeChildren40b740 children;  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class BSFogProperty : public NiRefObject {};
class BSTriShape : public NiAVObject {};

class SkyObject
{
public:
    SkyObject();
    virtual ~SkyObject();                   // 00
    virtual NiNode* GetRoot();              // 01
    virtual void    Init(NiNode* a_parent);  // 02

    NiPointer<NiNode> root;  // 08
};

class Atmosphere : public SkyObject
{
public:
    virtual void Update(class Sky* a_sky, float a_arg2);  // 03

    // Loads the model of the atmosphere, hangs it in the root and keeps the fog.
    void Function40b740(NiNode* a_parent, BSFogProperty* a_fog);  // compared: 0x40b740

    NiPointer<BSTriShape>    atmosphere;  // 10
    NiPointer<BSFogProperty> fog;         // 18
    std::uint8_t             unk20[0x18]; // 20
};
static_assert(sizeof(Atmosphere) == 0x38, "Atmosphere size");

// The entry of a loaded model; it keeps the model at +0x28.
struct ModelEntry40b740 : public Entry20c650
{
    std::uint8_t unk20[0x8];  // 20
    NiObject*    model;       // 28
};
static_assert(offsetof(ModelEntry40b740, model) == 0x28, "ModelEntry40b740::model offset");

// Holds one reference of a model entry; the last holder gives the entry to the queue of the manager.
class ModelEntryRef40b740
{
public:
    ModelEntryRef40b740() : entry(nullptr) {}

    ~ModelEntryRef40b740()
    {
        Entry20c650* const held = entry;
        if (held) {
            Manager20c650* const manager = static_cast<Manager20c650*>(Global219dee8::unk);
            long                 current = held->state;
            bool                 dropped;
            do {
                const long expected = current;
                if (expected == kLastReference) {
                    current = held->CompareExchangeState(kQueued, expected);
                    if (current == expected) {
                        manager->queue.Enqueue(held);
                        return;
                    }
                    dropped = false;
                } else {
                    current = held->CompareExchangeState(expected - 1, expected);
                    dropped = current == expected;
                }
            } while (!dropped);
        }
    }

    ModelEntry40b740* entry;  // 00
};

// How a model is asked for.
struct ModelArgs40b740
{
    std::uint32_t unk00;  // 00
    std::uint32_t mode;   // 04
    std::uint32_t flags;  // 08
};

// Asks for the model of a file; 0 when it is there.
std::int32_t DemandModel40b740(const char* a_path, ModelEntryRef40b740& a_entry, ModelArgs40b740& a_args);  // 0xfc8fe0

// Gives the fog to the sky; takes the reference count of the entry first. Tiny callee at 0x14ec020.
void Function14ec020(int a_index, BSFogProperty* a_fog);

// The path of the atmosphere model.
extern const char g_atmosphereModelPath[];
