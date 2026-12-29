// Source exposure: mixed (community declarations; run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConfirmDestructiveChangesCallback, IMessageBoxCallback: EXE_RTTI
// IMessageBoxCallback::Run, MenuCursor, cursorPosX, cursorPosY: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MouseMessageSource3210e30, Function1172c40, Function116eca0, g_mouseMessageSource3210e30, g_menuCursor3210e38, g_interfaceStrings21a05c8: GUESS(low); as in skyrim/controls/ClickHandler_960d30.h
// Menu_96ae30, Group_96ae30, Function96ae30: from unmapped/support/FreeFunction_96ae30.h, labelled there
// ChangeSlider969ea0, MessageText_969ea0, MessageButtons_969ea0, ButtonCount_969ea0, NewRefCounted_969ea0, FreeText969ea0, Set, AddText, InitialReserve, ShowMessage962940, text, held, menu, index, itemIndex, g_confirmQuestion20af110, g_confirmButton20abc78, g_confirmButton20abcc0, unk*: GUESS(low)
// a_args, a_text, a_maxLength, a_count, a_allocator, a_itemSize, a_button, a_callback, a_unk, a_type, a_depth, a_buttons, a_menu, a_index, a_itemIndex, a_kind, a_device, a_posX, a_posY, a_wheel, a_extra, a_menuName, a_message: GUESS(low)
// FxDelegateArgs, GFxValue: from skyrim/interface/FxDelegateArgs_94bb30.h; InterfaceStrings, BSFixedString: from skyrim/interface/InterfaceStrings_660a60.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0980.h"
#include "bscore/BSTSmartPointer_8f9eb0.h"
#include "bscore/MemoryManager.h"
#include "skyrim/interface/FxDelegateArgs_94bb30.h"
#include "skyrim/interface/InterfaceStrings_660a60.h"
#include "unmapped/support/FreeFunction_96ae30.h"

// Gives the characters of a text back.
// noexcept: the target's exception data has a terminate state covering this call
inline void FreeText969ea0(void* a_text) noexcept
{
    MemoryManager::Instance().Deallocate(a_text, false);
}

// A text that owns its characters.
class MessageText_969ea0
{
public:
    explicit MessageText_969ea0(const char* a_text) : text(nullptr), unk08(0) { Set(a_text, 0); }
    ~MessageText_969ea0()
    {
        char* const held = text;
        if (held) {
            FreeText969ea0(held);
        }
    }

    bool Set(const char* a_text, std::uint32_t a_maxLength);  // callee at 0x10d710

    char*         text;   // 00
    std::uint32_t unk08;  // 08; the length and the room, both 16-bit
};
static_assert(sizeof(MessageText_969ea0) == 0x10, "MessageText_969ea0 size");

// The element count of the array; the included BSTArrayBase lacks this growth step.
class ButtonCount_969ea0 : public BSTArrayBase
{
public:
    bool InitialReserve(const BSTArrayBase::IAllocatorFunctor& a_allocator, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce09f0
};

// The texts of the buttons; the element is the engine's string, which the merged views do not destroy.
class MessageButtons_969ea0 : public BSTArrayHeapAllocator, public ButtonCount_969ea0
{
public:
    // Makes room for a_count texts.
    explicit MessageButtons_969ea0(std::uint32_t a_count) { InitialReserve(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), a_count, sizeof(MessageText_969ea0)); }
    ~MessageButtons_969ea0();  // callee at 0x144690

    std::uint32_t AddText(const char* a_text);  // callee at 0x1447d0
};
static_assert(sizeof(MessageButtons_969ea0) == 0x18, "MessageButtons_969ea0 size");

// The holder count of a new object; the included BSIntrusiveRefCounted has no constructor.
struct NewRefCounted_969ea0 : public BSIntrusiveRefCounted
{
    NewRefCounted_969ea0() { _refCount = 0; }
};

// Is told which button was pressed.
class IMessageBoxCallback : public NewRefCounted_969ea0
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
    std::uint32_t unk00;       // 00
    float         cursorPosX;  // 04
    float         cursorPosY;  // 08
};
static_assert(offsetof(MenuCursor, cursorPosY) == 0x08, "MenuCursor::cursorPosY offset");

extern MenuCursor* g_menuCursor3210e38;  // data at 0x3210e38

// Makes the messages that carry a mouse event to a menu.
class MouseMessageSource3210e30
{
public:
    void* Function1172c40(std::uint32_t a_kind, std::uint32_t a_device, float a_posX, float a_posY, float a_wheel, std::uint32_t a_extra);  // callee at 0x1172c40
};

// Sends a message to the menu of the given name.
void Function116eca0(const BSFixedString& a_menuName, void* a_message);  // callee at 0x116eca0

extern MouseMessageSource3210e30* g_mouseMessageSource3210e30;  // data at 0x3210e30
extern InterfaceStrings*          g_interfaceStrings21a05c8;    // data at 0x21a05c8

// The values of three text settings.
extern const char* g_confirmQuestion20af110;  // data at 0x20af110
extern const char* g_confirmButton20abc78;    // data at 0x20abc78
extern const char* g_confirmButton20abcc0;    // data at 0x20abcc0

// Opens a message box with the given text and buttons.
void ShowMessage962940(const MessageText_969ea0& a_text, const BSTSmartPointer<IMessageBoxCallback>& a_callback, bool a_unk, std::uint32_t a_type, std::uint32_t a_depth, MessageButtons_969ea0* a_buttons);  // callee at 0x962940

// What the buttons of the question do. In the executable the class is in an unnamed namespace.
class ConfirmDestructiveChangesCallback : public IMessageBoxCallback
{
public:
    // Remembers the change to make.
    ConfirmDestructiveChangesCallback(Menu_96ae30* a_menu, std::uint32_t a_index, std::uint32_t a_itemIndex) : menu(a_menu), index(a_index), itemIndex(a_itemIndex) {}
    ~ConfirmDestructiveChangesCallback() override;  // 00; at 0x972eb0
    void Run(std::uint8_t a_button) override;       // 01; at 0x972ad0

    Menu_96ae30*  menu;       // 10
    std::uint32_t index;      // 18
    std::uint32_t itemIndex;  // 1C
};
static_assert(sizeof(ConfirmDestructiveChangesCallback) == 0x20, "ConfirmDestructiveChangesCallback size");

void ChangeSlider969ea0(const FxDelegateArgs& a_args);  // compared: 0x969ea0
