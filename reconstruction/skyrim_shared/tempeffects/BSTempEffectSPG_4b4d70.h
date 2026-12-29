// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_7_o2_mbstarrayheap.cpp:80
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTempEffectSPG, NiAVObject, NiNode, BGSShaderParticleGeometryData, Sky, PlayerCharacter, TESObjectCELL, NiCamera: EXE_RTTI
// BSTempEffectSPG::Update: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTempEffectSPG::data, BSTempEffectSPG::spg3D, NiAVObject::parent, NiNode::AttachChild, a_child, a_firstAvail, NiNode::children, NiTObjectArray, PlayerCharacter::parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTempEffectSPG::KeepVisible: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSShaderParticleGeometryData::GetValue, BGSShaderParticleGeometryData::kParticleCount, BGSShaderParticleGeometryData::kAlpha: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSShaderParticleGeometryData::unk00, BGSShaderParticleGeometryData::values, NiTObjectArray::vtable, NiTObjectArray::data, NiTObjectArray::capacity, NiTObjectArray::freeIndex, NiTObjectArray::size, NiTObjectArray::GetAt, a_index: GUESS(low)
// NiAVObject::Slot25 to NiAVObject::Slot34, NiAVObject::unk10, NiAVObject::unk38, NiAVObject::localTranslate, NiAVObject::unk78, PlayerCharacter::unk00: GUESS(low)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObjectPointer, NiObjectPointer::ptr, NiObjectPointer::get: GUESS(low)
// TESObjectCELL::GetCell3D: CRASHLOGGER_PDB(59818@2026.10.24)
// Sky::GetInstance: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sky::unk000, Sky::unk194, g_precipitationWindMult209e560, g_player3230778, SceneHolder3230740, SceneHolder3230740::unk000, SceneHolder3230740::camera, g_sceneHolder3230740: GUESS(low)
// BSTempEffect, NiObject: from skyrim_shared/tempeffects/BSTempEffect.h, labelled there
// BSTempEffectSPG::totalFadeTime, BSTempEffectSPG::fadeTime, BSTempEffectSPG::fadeIn, BGSShaderParticleGeometryData::UpdateShaderGeometry_2a0440, SettingValue, SettingValue::f, SettingValue::u, a_key, a_geometry, a_camera, a_particleCount, a_alpha, a_windSpeed, a_windAngle, NiAVObject::Update_ee0930, Sky::kWindActive: GUESS(low); our own names; where the Fallout 4 source has a counterpart it is spelled differently
// NiUpdateData, NiUpdateData::time, NiUpdateData::flags, a_data, Sky::flags, Sky::windSpeed, Sky::windAngle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_delta: GUESS(low); our own names; CommonLibSSE-NG spells the counterpart differently or has none
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSTempEffect.h"

class NiNode;

struct NiPoint3
{
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiUpdateData
{
    float         time;   // 00
    std::uint32_t flags;  // 04
};

// Partial view: only the parent and the place below it.
class NiAVObject : public NiObject
{
public:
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

    void Update_ee0930(NiUpdateData& a_data);  // callee at 0xee0930, declared only

    std::uint8_t unk10[0x20];     // 10
    NiNode*      parent;          // 30
    std::uint8_t unk38[0x34];     // 38
    NiPoint3     localTranslate;  // 6C
    std::uint8_t unk78[0x98];     // 78
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");
static_assert(offsetof(NiAVObject, localTranslate) == 0x6C, "NiAVObject::localTranslate offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

struct NiTObjectArray
{
    NiAVObject* GetAt(std::uint16_t a_index) const { return a_index < size ? data[a_index] : nullptr; }

    void*         vtable;     // 00
    NiAVObject**  data;       // 08
    std::uint16_t capacity;   // 10
    std::uint16_t freeIndex;  // 12
    std::uint16_t size;       // 14
};

class NiNode : public NiAVObject
{
public:
    virtual void AttachChild(NiAVObject* a_child, bool a_firstAvail);  // 35

    NiTObjectArray children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode::children offset");

class NiCamera : public NiAVObject
{
};

template <class T>
class NiObjectPointer
{
public:
    T* get() const { return ptr; }
    T* operator->() const { return ptr; }

private:
    T* ptr;  // 00
};

union SettingValue
{
    float         f;
    std::uint32_t u;
};

class BGSShaderParticleGeometryData
{
public:
    enum Key
    {
        kParticleCount = 10,
        kAlpha = 11
    };

    const SettingValue& GetValue(Key a_key) const { return values[a_key]; }

    // callee at 0x2a0440, declared only
    static void UpdateShaderGeometry_2a0440(NiAVObject* a_geometry, NiCamera* a_camera, float a_delta, float a_particleCount, float a_alpha, float a_windSpeed, float a_windAngle);

    std::uint8_t  unk00[0x20];  // 00
    SettingValue* values;       // 20
};
static_assert(offsetof(BGSShaderParticleGeometryData, values) == 0x20, "BGSShaderParticleGeometryData::values offset");

class TESObjectCELL
{
public:
    NiNode* GetCell3D() const;  // callee at 0x2be360, declared only
};

// Partial view: only the cell.
class PlayerCharacter
{
public:
    std::uint8_t   unk00[0x60];  // 00
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(PlayerCharacter, parentCell) == 0x60, "PlayerCharacter::parentCell offset");

extern PlayerCharacter* g_player3230778;

// guess: holds what the world is drawn with
class SceneHolder3230740
{
public:
    std::uint8_t unk000[0x128];  // 000
    NiCamera*    camera;         // 128
};
static_assert(offsetof(SceneHolder3230740, camera) == 0x128, "SceneHolder3230740::camera offset");

extern SceneHolder3230740* g_sceneHolder3230740;

class Sky
{
public:
    // guess: the wind of the weather is known
    static constexpr std::uint32_t kWindActive = 0x100000;

    static Sky* GetInstance();  // callee at 0x1c7d00, declared only

    std::uint8_t  unk000[0x18C];  // 000
    float         windSpeed;      // 18C
    float         windAngle;      // 190
    std::uint8_t  unk194[0x48];   // 194
    std::uint32_t flags;          // 1DC
};
static_assert(offsetof(Sky, windSpeed) == 0x18C, "Sky::windSpeed offset");
static_assert(offsetof(Sky, flags) == 0x1DC, "Sky::flags offset");

// How much of the wind speed moves rain and snow.
extern float g_precipitationWindMult209e560;

class BSTempEffectSPG : public BSTempEffect
{
public:
    ~BSTempEffectSPG() override;  // 00

    bool Update(float a_delta) override;  // 28, compared: 0x4b4d70

    // Keeps the particles in the sky part of the cell of the player and moves them to the camera.
    void KeepVisible()
    {
        PlayerCharacter* const player = g_player3230778;
        TESObjectCELL* const   cell = player->parentCell;
        NiNode* const          cellNode = cell->GetCell3D();
        NiNode* const          skyNode = cellNode ? static_cast<NiNode*>(cellNode->children.GetAt(4)) : nullptr;
        if (skyNode != spg3D->parent) {
            skyNode->AttachChild(spg3D.get(), true);
        }
        spg3D->localTranslate = g_sceneHolder3230740->camera->localTranslate;
        NiUpdateData updateData = { 0.0F, 0 };
        spg3D->Update_ee0930(updateData);
    }

    BGSShaderParticleGeometryData* data;           // 30
    NiObjectPointer<NiAVObject>    spg3D;          // 38
    float                          totalFadeTime;  // 40
    float                          fadeTime;       // 44
    bool                           fadeIn;         // 48
};
static_assert(offsetof(BSTempEffectSPG, spg3D) == 0x38, "BSTempEffectSPG::spg3D offset");
static_assert(offsetof(BSTempEffectSPG, fadeIn) == 0x48, "BSTempEffectSPG::fadeIn offset");
static_assert(sizeof(BSTempEffectSPG) == 0x50, "BSTempEffectSPG size");
