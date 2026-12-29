// Source exposure: mixed (community declarations; run-time type information; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; one inline body from a merged unit as the line below says; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlacePlayerMarkerCallbackFunctor, IMessageBoxCallback: EXE_RTTI
// IMessageBoxCallback::Run, MenuCursor, cursorPosX, cursorPosY, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MapMenu, MapMoveHandler, MapLookHandler, MapZoomHandler, MenuEventHandler, UIMessageQueue: from skyrim/interface/MapMenu_99bbf0.h, labelled there
// EnableHandlers: MapMenu::sub_1408E4360 of the merged skyrim/interface/MapMenu_99bbf0.cpp under a name of its own; the image has the body inline here
// localMapShown, controlsReady, pickState: GUESS(low); named as in skyrim/interface/MapMenu_99ed20.h and MapMenu_99d780.h
// MapMenu_99e7f0, PlaceMarkerAtCursor, PickAtCursor, MessageText_99e7f0, MessageButtons_99e7f0, ButtonStorage_99e7f0, ButtonCount_99e7f0, NewRefCounted_99e7f0, FreeText99e7f0, GetCursorPosX, GetCursorPosY, held, data, capacity, size, Set, AddText, ShowMessage962940, text, menu, g_menuCursor3210e38, g_player3230778, g_markerQuestion20acd10, g_markerButton20acd28, g_markerButton20acd40, g_markerButton20acd58, unk*: GUESS(low)
// a_text, a_maxLength, a_button, a_callback, a_unk, a_type, a_depth, a_buttons, a_cursorPosX, a_cursorPosY, a_enable, a_handlerMask, a_menu: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "skyrim/interface/MapMenu_99bbf0.h"

// Gives the characters of a text back.
// noexcept: the target's exception data has a terminate state covering this call
inline void FreeText99e7f0(void* a_text) noexcept
{
    MemoryManager::Instance().Deallocate(a_text, false);
}

// A text that owns its characters.
class MessageText_99e7f0
{
public:
    explicit MessageText_99e7f0(const char* a_text) : text(nullptr), unk08(0) { Set(a_text, 0); }
    ~MessageText_99e7f0()
    {
        char* const held = text;
        if (held) {
            FreeText99e7f0(held);
        }
    }

    bool Set(const char* a_text, std::uint32_t a_maxLength);  // callee at 0x10d710

    char*         text;   // 00
    std::uint32_t unk08;  // 08; the length and the room, both 16-bit
};
static_assert(sizeof(MessageText_99e7f0) == 0x10, "MessageText_99e7f0 size");

// The storage of an engine array; the merged bscore/BSTArray.h, which an included header brings, has no constructors.
class ButtonStorage_99e7f0
{
public:
    ButtonStorage_99e7f0();   // callee at 0xce0cb0
    ~ButtonStorage_99e7f0();  // callee at 0xce0f30

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(ButtonStorage_99e7f0) == 0x10, "ButtonStorage_99e7f0 size");

// The element count of an engine array.
class ButtonCount_99e7f0
{
public:
    ButtonCount_99e7f0();   // callee at 0xce0970
    ~ButtonCount_99e7f0();  // callee at 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(ButtonCount_99e7f0) == 0x8, "ButtonCount_99e7f0 size");

// The texts of the buttons.
class MessageButtons_99e7f0 : public ButtonStorage_99e7f0, public ButtonCount_99e7f0
{
public:
    MessageButtons_99e7f0() {}
    ~MessageButtons_99e7f0();  // callee at 0x144690

    std::uint32_t AddText(const char* a_text);  // callee at 0x1447d0
};
static_assert(sizeof(MessageButtons_99e7f0) == 0x18, "MessageButtons_99e7f0 size");

// The holder count of a new object; the included BSIntrusiveRefCounted has no constructor.
struct NewRefCounted_99e7f0 : public BSIntrusiveRefCounted
{
    NewRefCounted_99e7f0() { _refCount = 0; }
};

// Is told which button was pressed.
class IMessageBoxCallback : public NewRefCounted_99e7f0
{
public:
    IMessageBoxCallback() {}
    virtual ~IMessageBoxCallback() {}             // 00
    virtual void Run(std::uint8_t a_button) = 0;  // 01
};
static_assert(sizeof(IMessageBoxCallback) == 0x10, "IMessageBoxCallback size");

// The cursor of the menus.
class MenuCursor
{
public:
    float GetCursorPosX() const { return cursorPosX; }
    float GetCursorPosY() const { return cursorPosY; }

    std::uint32_t unk00;       // 00
    float         cursorPosX;  // 04
    float         cursorPosY;  // 08
};
static_assert(offsetof(MenuCursor, cursorPosY) == 0x08, "MenuCursor::cursorPosY offset");

extern MenuCursor* g_menuCursor3210e38;  // data at 0x3210e38

class PlayerCharacter
{
public:
    std::uint8_t  unk000[0x934];  // 000
    std::uint32_t unk934;         // 934; guess: the handle of the marker that the player set
};
static_assert(offsetof(PlayerCharacter, unk934) == 0x934, "PlayerCharacter::unk934 offset");

extern PlayerCharacter* g_player3230778;  // data at 0x3230778

// The values of four text settings.
extern const char* g_markerQuestion20acd10;  // data at 0x20acd10
extern const char* g_markerButton20acd28;    // data at 0x20acd28
extern const char* g_markerButton20acd40;    // data at 0x20acd40
extern const char* g_markerButton20acd58;    // data at 0x20acd58

// Opens a message box with the given text and buttons.
void ShowMessage962940(const MessageText_99e7f0& a_text, const BSTSmartPointer<IMessageBoxCallback>& a_callback, bool a_unk, std::uint32_t a_type, std::uint32_t a_depth, MessageButtons_99e7f0* a_buttons);  // callee at 0x962940

// The map menu with the members behind the input handlers.
class MapMenu_99e7f0 : public MapMenu
{
public:
    void PlaceMarkerAtCursor();                                // compared: 0x99e7f0
    void PickAtCursor(float a_cursorPosX, float a_cursorPosY);  // callee at 0x99d780

    // Registers or unregisters the map input handlers picked by a_handlerMask; enabling also turns the menu's cursor on.
    void EnableHandlers(bool a_enable, std::uint32_t a_handlerMask)
    {
        constexpr std::uint32_t kHandlerCount = 3;

        MenuEventHandler* handlers[kHandlerCount] = { zoomHandler.ptr, lookHandler.ptr, moveHandler.ptr };
        if (a_enable) {
            for (std::uint32_t i = 0; i < kHandlerCount; ++i) {
                if (!handlers[i]->registered && (a_handlerMask & (1u << i)) != 0) {
                    g_menuControlsSingleton->RegisterHandler(handlers[i]);
                }
            }
        } else {
            for (std::uint32_t i = 0; i < kHandlerCount; ++i) {
                if ((a_handlerMask & (1u << i)) != 0) {
                    MenuEventHandler* handler = handlers[i];
                    g_menuControlsSingleton->UnregisterHandler(handler);
                    handler->registered = false;
                }
            }
        }

        lookHandler->unk18 = false;
        if (a_enable) {
            AutoMemContext context(kMenuMemoryContext);
            menuFlags |= kUsesCursor;
            uiMovie->SetMouseCursorCount(1);
            g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->cursorMenu, UI_MESSAGE_TYPE::kShow, nullptr);
        }
    }

    std::uint8_t  unk58[0x30404];  // 00058
    bool          localMapShown;   // 3045C
    std::uint8_t  unk3045D;        // 3045D
    bool          unk3045E;        // 3045E
    std::uint8_t  unk3045F[0x121];  // 3045F
    std::uint32_t pickState;       // 30580
    std::uint8_t  unk30584[0x8];   // 30584
    bool          controlsReady;   // 3058C
};
static_assert(offsetof(MapMenu_99e7f0, localMapShown) == 0x3045C, "MapMenu_99e7f0::localMapShown offset");
static_assert(offsetof(MapMenu_99e7f0, pickState) == 0x30580, "MapMenu_99e7f0::pickState offset");
static_assert(offsetof(MapMenu_99e7f0, controlsReady) == 0x3058C, "MapMenu_99e7f0::controlsReady offset");

// What the buttons of the question do. In the executable the class is in an unnamed namespace.
class PlacePlayerMarkerCallbackFunctor : public IMessageBoxCallback
{
public:
    // Notes where the cursor is now.
    explicit PlacePlayerMarkerCallbackFunctor(MapMenu_99e7f0* a_menu) :
        menu(a_menu),
        cursorPosX(g_menuCursor3210e38->GetCursorPosX()),
        cursorPosY(g_menuCursor3210e38->GetCursorPosY())
    {
    }
    ~PlacePlayerMarkerCallbackFunctor() override;  // 00; at 0x99fa20
    void Run(std::uint8_t a_button) override;      // 01; at 0x99f790

    MapMenu_99e7f0* menu;        // 10
    float           cursorPosX;  // 18
    float           cursorPosY;  // 1C
};
static_assert(sizeof(PlacePlayerMarkerCallbackFunctor) == 0x20, "PlacePlayerMarkerCallbackFunctor size");
