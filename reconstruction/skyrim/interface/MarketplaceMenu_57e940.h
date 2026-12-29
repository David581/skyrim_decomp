// Source exposure: mixed (the pinned image listing and its run-time type information; the sources of the included headers, named there).
// Code origin: original reconstruction from the pinned image listing, in the form of the merged ShowModsNotMounted_95dd00 (reconstruction/unmapped/support/FreeFunction_95da80.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MarketplaceMenu, MarketplaceMenu::Start, MarketplaceMenu::MarketplaceMode: EXE_RTTI STANDIN; the type name of the callback names the function and its parameter. The merged MarketplaceMenu classes do not declare them, so this is a view of the scope only
// kUnk0, kUnk2, a_mode, g_marketplaceMode3204de0, g_button18f0418, Function57b940, Function580090, a_callback, a_result: GUESS(low)
// BSPlatform::BSBethesdaPlatform, g_platform31e0138: EXE_RTTI STANDIN; a partial view, the global named as in the merged BNETRequester_5f4c40.h
// Function1253640: GUESS(low); the merged unmapped/support/Obj1253640.h has it in a class named after its address
// ContentManager57fb30, g_contentManager57fb30: GUESS(low) STANDIN; as in the merged unmapped/support/FreeFunction_57fb30.h
// UI_MESSAGE_TYPE, kShow, IUIMessageData, UIMessageQueue, UIMessageQueue::AddMessage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged headers with them bring their own string or menu classes
// g_uiMessageQueue21a05c0: GUESS(low); as in the merged skyrim/interface/LoginMenu_57e020.h
// a_menuName, a_type, a_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InterfaceStrings, liveInstance, marketplaceMenu: from skyrim/interface/InterfaceStrings_660a60.h, labelled there
#pragma once

#include <cstdint>

#include "skyrim/interface/InterfaceStrings_660a60.h"
#include "unmapped/support/FreeFunction_95da80.h"

struct ContentManager57fb30;

namespace BSPlatform
{
// The online platform.
class BSBethesdaPlatform
{
public:
    std::uint32_t Function1253640() const;  // callee at 0x1253640
};
}  // namespace BSPlatform

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kShow = 1
};

class IUIMessageData;

// Passes messages to the menus.
class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

// The menu that offers paid content; only its start is declared.
class MarketplaceMenu
{
public:
    enum MarketplaceMode
    {
        kUnk0 = 0,
        kUnk2 = 2
    };

    // Opens the menu, or tells the player that the game needs an update first. Does nothing while there is a content manager.
    static void Start(MarketplaceMode a_mode);  // compared: 0x57e940
};

extern ContentManager57fb30*            g_contentManager57fb30;    // data at 0x3210df0
extern BSPlatform::BSBethesdaPlatform*  g_platform31e0138;         // data at 0x31e0138
extern MarketplaceMenu::MarketplaceMode g_marketplaceMode3204de0;  // data at 0x3204de0
extern UIMessageQueue*                  g_uiMessageQueue21a05c0;   // data at 0x21a05c0
extern const char                       g_button18f0418[];         // data at 0x18f0418

void Function580090(std::int32_t a_result);                    // callee at 0x580090
// The merged unmapped/support/Obj57b940.h has it as a member, with the address that is passed here as its object.
void Function57b940(void (*a_callback)(std::int32_t a_result));  // callee at 0x57b940
