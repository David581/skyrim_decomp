// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling decompilations hold a similar short helper, not used here).
// Code origin: written from the pinned image listing; the global names follow the merged units named below.
// Adapted bodies: none
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Main: EXE_RTTI
// Main::sub_1405B1710, Main::Draw, MenuManager::IsMenuOpen: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCamera, NiPoint3, BSFixedString, InterfaceStrings, InterfaceStrings::mainMenu, ShadowSceneNode, ShadowSceneNode::cameraPos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the members the function uses
// NiCamera::worldTranslate: GUESS(low); the translation of the world transform of CommonLibSSE-NG
// BSGraphics, Renderer, SetClearColors: declared in the included merged Renderer_100a3f0.h, labelled there
// Function1537420: declared in the included merged FreeFunction_1537420.h, labelled there
// CameraOwner3230740, g_cameraOwner3230740: GUESS(low); declared as in the merged unit bsscript/ConsoleFunctions_370110.h
// g_shadowSceneNode20d68b0: GUESS(low); declared as in the merged unit bsmain/TES_1a9df0.h
// g_menuManager219e5c0, g_interfaceStrings21a05c8: GUESS(low); declared as in the merged unit skyrim/interface/MessageBoxMenu_963050.h
// NiColor, NiColor::red, NiColor::green, NiColor::blue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_scaledSkyColor33d3e70: GUESS(low); declared as in the merged unit skyrim_shared/sky/Sky_412750.h
// DrawingScope, CameraState3436230, CameraState3436230::cameraPos, g_cameraState3436230, g_drawing332e470, g_drawCamera3698b58, g_renderer3331f40, kDrawMemory, unk00, unk000, a_arg, camera: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/Renderer_100a3f0.h"

// The copies are written out member by member: the function copies a point one component at a time.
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
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct NiColor
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
};
static_assert(sizeof(NiColor) == 0xC, "NiColor size");

class NiCamera
{
public:
    std::uint8_t unk00[0xA0];     // 00
    NiPoint3     worldTranslate;  // A0
};
static_assert(offsetof(NiCamera, worldTranslate) == 0xA0, "NiCamera::worldTranslate offset");

struct CameraOwner3230740
{
    std::uint8_t unk000[0x128];  // 000
    NiCamera*    camera128;      // 128
};
static_assert(offsetof(CameraOwner3230740, camera128) == 0x128, "CameraOwner3230740::camera128 offset");

class ShadowSceneNode
{
public:
    std::uint8_t unk000[0x2F4];  // 000
    NiPoint3     cameraPos;      // 2F4
};
static_assert(offsetof(ShadowSceneNode, cameraPos) == 0x2F4, "ShadowSceneNode::cameraPos offset");

// Another shared object that keeps the camera position for the frame.
struct CameraState3436230
{
    std::uint8_t unk000[0x16C];  // 000
    NiPoint3     cameraPos;      // 16C
};
static_assert(offsetof(CameraState3436230, cameraPos) == 0x16C, "CameraState3436230::cameraPos offset");

struct BSFixedString
{
    const char* text;  // 00
};

struct InterfaceStrings
{
    std::uint8_t  unk00[0xA8];  // 00
    BSFixedString mainMenu;     // A8
};
static_assert(offsetof(InterfaceStrings, mainMenu) == 0xA8, "InterfaceStrings::mainMenu offset");

class MenuManager
{
public:
    bool IsMenuOpen(const BSFixedString& a_menuName);  // callee at 0x1169530
};

extern CameraOwner3230740* g_cameraOwner3230740;
extern ShadowSceneNode*    g_shadowSceneNode20d68b0;
extern CameraState3436230* g_cameraState3436230;
extern MenuManager*        g_menuManager219e5c0;
extern InterfaceStrings*   g_interfaceStrings21a05c8;
extern NiColor             g_scaledSkyColor33d3e70;
extern BSGraphics::Renderer g_renderer3331f40;
// The camera of the frame that is being drawn.
extern NiCamera* g_drawCamera3698b58;
// Set while a frame is being drawn; the merged unit skyrim_shared/actors/Owner660980.cpp clears it under another name.
extern bool g_drawing332e470;

// Tells the rest of the engine that a frame is being drawn, for as long as it lives.
class DrawingScope
{
public:
    DrawingScope() { g_drawing332e470 = true; }
    ~DrawingScope() { g_drawing332e470 = false; }  // the image has it on its own at 0x660980
};

class Main
{
public:
    // The memory context the drawing runs in.
    static constexpr std::uint32_t kDrawMemory = 0x1A;

    void Draw(int a_arg, bool a_mainMenuOpen);  // callee at 0x656e60

    void sub_1405B1710(int a_arg);  // compared: 0x656d10
};
