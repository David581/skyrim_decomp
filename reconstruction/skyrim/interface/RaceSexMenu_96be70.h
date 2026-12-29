// Source exposure: mixed (community declarations; CrashLogger PDB names; the Fallout 4 sibling, for one name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the scrap array and smart pointer are the merged ones; partial views of the game classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RaceSexMenu, PlayerCharacter, TESNPC, BGSHeadPart, TintMask, NiRTTI, NiObject, NiAVObject, BSTriShape, BSShaderProperty, BSShaderMaterial, BSLightingShaderMaterialFacegen, NiSourceTexture, BSFaceGenNiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TintMaskLists, TintMaskLists::tintMasks, TintMaskLists::overlayTintMasks, PlayerCharacter::tintLists: GUESS(low)
// PlayerCharacter::GetFaceNodeSkinned, BGSHeadPart::type, BGSHeadPart::formEditorID, BGSHeadPart::HeadPartType, HeadPartType::kFace, BSShaderProperty::material, BSLightingShaderMaterialFacegen::tintTexture, NiSourceTexture::rendererTexture, NiObject::GetRTTI, NiObject::AsTriShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESNPC::GenerateFlattenedHeadPartArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CreateSourceTexture: CRASHLOGGER_PDB(59818@2026.10.24)
// RaceSexMenu::Function96be70, TintMaskLists::Function73f650, TintMaskArray, TintMaskArray::Function43c530, BSGraphics, Renderer_100dd60, Renderer_100dd60::CreateTextureFromTarget, NiAVObject::GetBoneFromName, BSTriShape::shaderProperty, kPlayerFacegenTint: GUESS(low)
// PlayerCharacter::GetActorBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_player3230778, g_renderer3331f40, g_lightingShaderRtti33d49d8, g_playerFaceTint197f028, a_searchAll, a_flag, a_target, unk*: GUESS(low)
// a_name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray_3c39c0.h"
#include "gamebryo/nimain/NiPointer.h"

class NiRTTI;
class BSTriShape;
class TintMask;

class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual void          Slot03();
    virtual void          Slot04();
    virtual void          Slot05();
    virtual void          Slot06();
    virtual void          Slot07();
    virtual void          Slot08();
    virtual BSTriShape*   AsTriShape();  // 09
};

class NiAVObject : public NiObject
{
public:
    NiAVObject* GetBoneFromName(const BSFixedString& a_name, bool a_searchAll);  // callee at 0xfddac0
};

class BSFaceGenNiNode : public NiAVObject
{
};

class NiSourceTexture : public NiRefObject
{
public:
    std::uint8_t unk10[0x38];      // 10
    void*        rendererTexture;  // 48
};
static_assert(offsetof(NiSourceTexture, rendererTexture) == 0x48, "rendererTexture offset");

class BSShaderMaterial
{
};

class BSLightingShaderMaterialFacegen : public BSShaderMaterial
{
public:
    std::uint8_t               unk00[0xA0];  // 00
    NiPointer<NiSourceTexture> tintTexture;  // A0
};
static_assert(offsetof(BSLightingShaderMaterialFacegen, tintTexture) == 0xA0, "tintTexture offset");

class BSShaderProperty : public NiObject
{
public:
    std::uint8_t                     unk10[0x68];  // 10
    BSShaderMaterial*                material;     // 78
};
static_assert(offsetof(BSShaderProperty, material) == 0x78, "material offset");

class BSTriShape : public NiAVObject
{
public:
    std::uint8_t      unk010[0x118];   // 010
    BSShaderProperty* shaderProperty;  // 128
};
static_assert(offsetof(BSTriShape, shaderProperty) == 0x128, "shaderProperty offset");

class BGSHeadPart
{
public:
    enum class HeadPartType : std::uint32_t
    {
        kFace = 1
    };

    std::uint8_t  unk000[0x6C];  // 000
    HeadPartType  type;          // 06C
    std::uint8_t  unk070[0xA8];  // 070
    BSFixedString formEditorID;  // 118
};
static_assert(offsetof(BGSHeadPart, type) == 0x6C, "type offset");
static_assert(offsetof(BGSHeadPart, formEditorID) == 0x118, "formEditorID offset");

class TESNPC
{
public:
    void GenerateFlattenedHeadPartArray(BSScrapArray<BGSHeadPart*>& a_headParts);  // callee at 0x3c39c0
};

// The tint masks of one actor base.
class TintMaskArray : public BSTArray<TintMask*>
{
public:
    bool Function43c530(bool a_flag);  // callee at 0x43c530
};

// The tint masks of the player.
struct TintMaskLists
{
    // The masks that count: the overlay's when there are any, else the own ones.
    TintMaskArray* Function73f650();  // callee at 0x73f650

    TintMaskArray  tintMasks;         // 00
    TintMaskArray* overlayTintMasks;  // 18
};

class PlayerCharacter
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
    virtual BSFaceGenNiNode* GetFaceNodeSkinned();  // 61

    TESNPC* GetActorBase();  // callee at 0x69dcd0

    std::uint8_t  unk008[0xB18];  // 008
    TintMaskLists tintLists;      // B20
};
static_assert(offsetof(PlayerCharacter, tintLists) == 0xB20, "tintLists offset");

namespace BSGraphics
{
    class Renderer_100dd60
    {
    public:
        void* CreateTextureFromTarget(std::uint32_t a_target);  // callee at 0x100dd60
    };
}

class RaceSexMenu
{
public:
    void Function96be70();  // compared: 0x96be70
};

NiSourceTexture* CreateSourceTexture(const BSFixedString& a_name);  // callee at 0xef3b40

extern PlayerCharacter*             g_player3230778;                // 0x3230778
extern BSGraphics::Renderer_100dd60 g_renderer3331f40;              // 0x3331f40
extern const NiRTTI                 g_lightingShaderRtti33d49d8;    // 0x33d49d8
extern const char                   g_playerFaceTint197f028[];      // 0x197f028
