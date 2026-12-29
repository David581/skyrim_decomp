// Source exposure: mixed (community headers; CrashLogger PDB names; Fallout 3 and Fallout 4 sibling source, for comparison only; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing and CrashLogger PDB layout.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_1_o2.cpp:403 (similar body: NiMeshParticleSystem::UpdateDownwardPass; opened after this unit was merged, nothing was taken from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140050000_3_o2.cpp:231 (similar body: NiObject::IsKindOf; opened after this unit was merged, nothing was taken from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:25926 (similar body: NiObject::IsKindOf; opened after this unit was merged, nothing was taken from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 (similar body: TestBit; opened after this unit was merged, nothing was taken from it)
// NiRTTI, NiObject, NiObjectNET, NiAVObject, BSGeometry, NiParticles, NiParticleSystem, NiMeshParticleSystem, NiMeshParticleSystem::UpdateDownwardPass, NiMeshParticleSystem::time, NiMeshParticleSystem::updateControllers, NiUpdateData, NiUpdateData::time, NiUpdateData::flags, NiTimeController, BSGeometry::alphaProperty, BSGeometry::shaderProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// NiUpdateFlags, kNiUpdateControllers, kNiUpdateDeferred, g_updateCtlrRTTI, NiObjectNET::UpdateObjectControllers, IsUpdateCtlr, TestBit: GUESS(low)
// NiTimeController::Update, NiAVObject::UpdateWorldBound, NiAVObject::UpdateWorldData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, NiMatrix3, NiTransform, NiBound, x, y, z, entry, rotate, translate, scale, center, radius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// parent, parentIndex, collisionObject, local, world, previousWorld, worldBound, NiAVObject::flags, userData, fadeAmount, lastUpdatedFrameCounter, lodMode, flags02: CRASHLOGGER_PDB(59818@2026.10.24)
// particleData, modifierListHead, modifierListTail, modifierListCount, lastUpdate, resetSystem, dynamicBounds, isWorldspace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk3C, unk10A, unk10C, unk160, unk180, unk184, unk188: GUESS(low)
// unk194: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiRTTI
{
    const char*   name;     // 00
    const NiRTTI* baseRTTI; // 08
};
static_assert(sizeof(NiRTTI) == 0x10, "NiRTTI size");

inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

constexpr std::uint32_t kNiUpdateControllers = 1u << 0;
constexpr std::uint32_t kNiUpdateDeferred = 1u << 8;

struct NiUpdateData
{
    float         time;  // 00
    std::uint32_t flags; // 04
};
static_assert(sizeof(NiUpdateData) == 0x08, "NiUpdateData size");

class NiObject
{
public:
    virtual ~NiObject();
    virtual void          VFunc01();
    virtual const NiRTTI* GetRTTI() const; // 02 (+0x10)

    bool IsKindOf(const NiRTTI* a_rtti) const
    {
        for (const NiRTTI* iter = GetRTTI(); iter != nullptr; iter = iter->baseRTTI) {
            if (iter == a_rtti) {
                return true;
            }
        }
        return false;
    }

    std::uint32_t refCount; // 08
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class NiTimeController : public NiObject
{
public:
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual void VFunc0D();
    virtual void VFunc0E();
    virtual void VFunc0F();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual void VFunc13();
    virtual void VFunc14();
    virtual void VFunc15();
    virtual void VFunc16();
    virtual void VFunc17();
    virtual void VFunc18();
    virtual void VFunc19();
    virtual void VFunc1A();
    virtual void VFunc1B();
    virtual void VFunc1C();
    virtual void VFunc1D();
    virtual void VFunc1E();
    virtual void VFunc1F();
    virtual void VFunc20();
    virtual void VFunc21();
    virtual void VFunc22();
    virtual void VFunc23();
    virtual void VFunc24();
    virtual void VFunc25();
    virtual void VFunc26();
    virtual void Update(NiUpdateData& a_data); // 27 (+0x138)

    std::uint8_t      unk10[0x30]; // 10
    NiTimeController* next;        // 40
};
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");
static_assert(offsetof(NiTimeController, next) == 0x40, "NiTimeController::next offset");

extern const NiRTTI g_updateCtlrRTTI; // external global at 0x331f1e8

inline bool IsUpdateCtlr(const NiRTTI* a_rtti, const NiObject* a_object)
{
    return a_object != nullptr && a_object->IsKindOf(a_rtti);
}

class NiObjectNET : public NiObject
{
public:
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual void VFunc0D();
    virtual void VFunc0E();
    virtual void VFunc0F();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual void VFunc13();
    virtual void VFunc14();
    virtual void VFunc15();
    virtual void VFunc16();
    virtual void VFunc17();
    virtual void VFunc18();
    virtual void VFunc19();
    virtual void VFunc1A();
    virtual void VFunc1B();
    virtual void VFunc1C();
    virtual void VFunc1D();
    virtual void VFunc1E();
    virtual void VFunc1F();
    virtual void VFunc20();
    virtual void VFunc21();
    virtual void VFunc22();
    virtual void VFunc23();
    virtual void VFunc24();
    virtual void VFunc25();
    virtual void UpdateObjectControllers(NiUpdateData& a_data); // 26 (+0x130)

    const char*       name;        // 10
    NiTimeController* controllers; // 18
    std::uint8_t      unk20[0x10]; // 20
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");
static_assert(offsetof(NiObjectNET, controllers) == 0x18, "NiObjectNET::controllers offset");

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

struct NiMatrix3
{
    float entry[3][3];  // 00
};

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

struct NiBound
{
    NiPoint3 center;  // 00
    float    radius;  // 0C
};

class NiAVObject : public NiObjectNET
{
public:
    virtual void VFunc27();
    virtual void VFunc28();
    virtual void VFunc29();
    virtual void VFunc2A();
    virtual void VFunc2B();
    virtual void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2); // 2C (+0x160)
    virtual void VFunc2D();
    virtual void VFunc2E();
    virtual void UpdateWorldBound();                 // 2F (+0x178)
    virtual void UpdateWorldData(NiUpdateData* a_data); // 30 (+0x180)

    NiAVObject*   parent;                  // 30
    std::uint32_t parentIndex;             // 38
    std::uint32_t unk3C;                   // 3C
    NiObject*     collisionObject;         // 40
    NiTransform   local;                   // 48
    NiTransform   world;                   // 7C
    NiTransform   previousWorld;           // B0
    NiBound       worldBound;              // E4
    std::uint32_t flags;                   // F4
    void*         userData;                // F8
    float         fadeAmount;              // 100
    std::uint32_t lastUpdatedFrameCounter; // 104
    std::uint8_t  lodMode;                 // 108
    std::uint8_t  flags02;                 // 109
    std::uint16_t unk10A;                  // 10A
    std::uint32_t unk10C;                  // 10C
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class BSGeometry : public NiAVObject
{
public:
    std::uint8_t unk110[0x10];  // 110
    NiObjectNET* alphaProperty; // 120
    NiObjectNET* shaderProperty; // 128
    std::uint8_t unk130[0x28];  // 130
};
static_assert(sizeof(BSGeometry) == 0x158, "BSGeometry size");
static_assert(offsetof(BSGeometry, alphaProperty) == 0x120, "BSGeometry::alphaProperty offset");
static_assert(offsetof(BSGeometry, shaderProperty) == 0x128, "BSGeometry::shaderProperty offset");

class NiParticles : public BSGeometry
{
public:
    NiObject*     particleData; // 158
    std::uint64_t unk160;       // 160
};
static_assert(sizeof(NiParticles) == 0x168, "NiParticles size");

class NiParticleSystem : public NiParticles
{
public:
    void*         modifierListHead;  // 168
    void*         modifierListTail;  // 170
    std::uint32_t modifierListCount; // 178
    float         unk180;            // 180
    float         unk184;            // 184
    float         unk188;            // 188
    float         lastUpdate;        // 18C
    bool          resetSystem;       // 190
    bool          dynamicBounds;     // 191
    bool          isWorldspace;      // 192
    std::uint32_t unk194;            // 194
};
static_assert(sizeof(NiParticleSystem) == 0x198, "NiParticleSystem size");

class NiMeshParticleSystem : public NiParticleSystem
{
public:
    void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override; // compared: 0xf9e620

    float time;              // 198
    bool  updateControllers; // 19C
};
static_assert(sizeof(NiMeshParticleSystem) == 0x1A0, "NiMeshParticleSystem size");
static_assert(offsetof(NiMeshParticleSystem, time) == 0x198, "NiMeshParticleSystem::time offset");
static_assert(offsetof(NiMeshParticleSystem, updateControllers) == 0x19C, "NiMeshParticleSystem::updateControllers offset");
