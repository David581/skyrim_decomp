// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names; what the included headers name, sibling bodies among it).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none here; CreateByName is in gamebryo/nianimation/BShkNonTransformController_bdd020.h.
// MainMenu, MainMenu::ProcessEvent, gamerIconTexture, a_event, a_eventSource, BSScaleformExternalTexture, SetTexture, NiTexture, BSEventNotifyControl, BSTEventSource: from skyrim/interface/MainMenu_957fd0.h and its headers, labelled there
// SendMenuMessage, kUserProfileChange, InterfaceStrings, liveInstance, mainMenu, BSFixedString, Copy, g_unk3258240, Obj17a82b0: from skyrim/interface/MainMenu_95a8f0.h, its headers and unmapped/support/Obj17a82b0.h, labelled there
// BSSystemEvent: EXE_RTTI STANDIN; declared again because the merged bscore/BSTEventSink_BSSystemEvent__5b9020.h names only the kind of the event
// BSSystemEvent::Kind, kUnk00, kUnk02, kGamerIconReady, kUnk08, BSSystemEvent::unk00, BSSystemEvent::icon, BSSystemEvent::kind, GamerIcon958340, GamerIcon958340::pixels, GamerIcon958340::width, GamerIcon958340::height: GUESS(low); meanings follow from what the menu does with them
// BSWin32SystemUtility: EXE_RTTI STANDIN; declared again because the merged headers of the class that declare both calls return nothing from 0x15993d0, and the view in MainMenu_95a8f0.h lacks 0x15993f0
// GetProcessUtility, Function15993d0, Function15993f0: GUESS(low); named as in the merged bsinput/BSWin32SystemUtility_1598ef0.h and BSWin32SystemUtility_15993f0.h
// NiSourceTexture, NiSourceTexture::rendererTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged gamebryo/nimain/NiSourceTexture_ef3b40.h has no texture base and no named member at 0x48
// CreateSourceTexture: CRASHLOGGER_PDB(59818@2026.10.24)
// BSGraphics::Renderer100de60, BSGraphics::Renderer100de60::CreateTexture, BSGraphics::TextureData958340, BSGraphics::g_renderer3331f40, a_width, a_height, a_initialData, a_usage, a_format, a_unorderedAccess: GUESS(low) STANDIN; declared again because the merged bsshader/Renderer_100de60.h has a texture class of its own, which cannot stand beside the one of the menu's headers
// D3D11_USAGE, D3D11_USAGE_DEFAULT, DXGI_FORMAT, DXGI_FORMAT_R8G8B8A8_UNORM: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the Direct3D 11 values
// IUIMessageData, BSUIMessageData: EXE_RTTI STANDIN; declared again because the merged skyrim/interface/SendUIMessage_98df90.h comes with a view of InterfaceStrings that lacks the main menu
// IUIMessageData::~IUIMessageData, IUIMessageData::unk08, str, fixedStr, UIMessageQueue, UIMessageQueue::AddMessage, UI_MESSAGE_TYPE, kUpdate, BSString, a_menuName, a_type, a_data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); UIMessageQueue is declared again as a partial view with the one method called here
// g_uiMessageQueue21a05c0, g_gamerIconName20bb318, BSUIMessageDataName_197ba38, kMessageDataFactorySize, a_name, BSUIMessageData::unk20, NiSourceTexture::unk10, NiSourceTexture::unk50: GUESS(low); the third as in skyrim/interface/AutoRegisterCreator_ef3a0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/BShkNonTransformController_bdd020.h"
#include "skyrim/interface/MainMenu_957fd0.h"
#include "skyrim/interface/MainMenu_95a8f0.h"
#include "unmapped/support/Obj17a82b0.h"

// The picture of the signed-in player, four bytes to a pixel.
struct GamerIcon958340
{
    const void*   pixels;  // 00
    std::uint32_t width;   // 08
    std::uint32_t height;  // 0C
};
static_assert(sizeof(GamerIcon958340) == 0x10, "GamerIcon958340 size");

// Tells about a change of the system or of the signed-in player.
class BSSystemEvent
{
public:
    enum class Kind : std::uint32_t
    {
        kUnk00 = 0,
        kUnk02 = 2,
        kGamerIconReady = 6,
        kUnk08 = 8
    };

    std::uint64_t          unk00;  // 00
    const GamerIcon958340* icon;   // 08
    Kind                   kind;   // 10
};
static_assert(offsetof(BSSystemEvent, icon) == 0x08, "BSSystemEvent::icon offset");
static_assert(offsetof(BSSystemEvent, kind) == 0x10, "BSSystemEvent::kind offset");

// The system functions of the platform.
class BSWin32SystemUtility
{
public:
    static BSWin32SystemUtility* GetProcessUtility();  // callee at 0x1598ef0
    bool Function15993d0();                            // callee at 0x15993d0
    void Function15993f0();                            // callee at 0x15993f0
};

enum D3D11_USAGE
{
    D3D11_USAGE_DEFAULT = 0
};

enum DXGI_FORMAT : std::uint32_t
{
    DXGI_FORMAT_R8G8B8A8_UNORM = 28
};

namespace BSGraphics
{
    struct TextureData958340;

    // Makes textures; only the one call is declared.
    class Renderer100de60
    {
    public:
        TextureData958340* CreateTexture(std::uint32_t a_width, std::uint32_t a_height, const void* a_initialData,
                                         D3D11_USAGE a_usage, DXGI_FORMAT a_format, bool a_unorderedAccess);  // callee at 0x100de60
    };

    extern Renderer100de60 g_renderer3331f40;  // data at 0x3331f40
}

// A texture with a name of its own and the pixels the renderer keeps for it.
class NiSourceTexture : public NiTexture
{
public:
    std::uint8_t                   unk10[0x38];      // 10
    BSGraphics::TextureData958340* rendererTexture;  // 48
    std::uint8_t                   unk50[0x8];       // 50
};
static_assert(offsetof(NiSourceTexture, rendererTexture) == 0x48, "NiSourceTexture::rendererTexture offset");
static_assert(sizeof(NiSourceTexture) == 0x58, "NiSourceTexture size");

NiSourceTexture* CreateSourceTexture(const BSFixedString& a_name);  // callee at 0xef3b40

class BSString;

// The base of the data that goes with a menu message.
class IUIMessageData
{
public:
    virtual ~IUIMessageData();  // 00

    std::uint16_t unk08;  // 08
};
static_assert(sizeof(IUIMessageData) == 0x10, "IUIMessageData size");

// A text and a value for a menu.
class BSUIMessageData : public IUIMessageData
{
public:
    BSString*     str;       // 10
    BSFixedString fixedStr;  // 18
    std::uint64_t unk20;     // 20
};
static_assert(offsetof(BSUIMessageData, fixedStr) == 0x18, "BSUIMessageData::fixedStr offset");
static_assert(sizeof(BSUIMessageData) == 0x28, "BSUIMessageData size");

// What a message asks its menu to do.
enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kUpdate = 0
};

// The messages that wait for the menus.
class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

extern UIMessageQueue* g_uiMessageQueue21a05c0;        // data at 0x21a05c0
extern const char*     g_gamerIconName20bb318;         // data at 0x20bb318, the name of the texture of the player's picture
extern const char      BSUIMessageDataName_197ba38[];  // data at 0x197ba38

// The number of message data kinds the manager has room for.
constexpr unsigned int kMessageDataFactorySize = 16;
