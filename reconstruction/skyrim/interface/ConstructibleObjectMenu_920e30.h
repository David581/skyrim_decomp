// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names; what the included headers name; sibling source f4_decomp, only named by the origin check).
// Code origin: written from the pinned image listing; the message box steps follow the merged ShowMessageBox_5b5470 (unmapped/support/FreeFunction_5b5470.cpp, MIT); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: MessageBoxData::operator new and IMessageBoxCallback::operator new, after MessageBoxData_5b5470::operator new of unmapped/support/FreeFunction_5b5470.h (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cf0000_2_o2.cpp:349 resembles IMessageBoxCallback::operator new (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412a0000_d_f4_mbsintrusiverefcounted-bstarrayheap.cpp:154 resembles MessageBoxData::operator new (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CraftingSubMenus::ConstructibleObjectMenu: EXE_RTTI STANDIN; declared again because the merged headers of the menu (ConstructibleObjectMenu_91de10.h, CraftingSubMenu_918c30.h) do not have its list of recipes
// ConstructibleObjectMenu::CreationConfirmCallback, CreationConfirmCallback::~CreationConfirmCallback, Run, Message, a_msg, menu, ConstructibleObjectMenu::Accept, a_cbReg, crafts, ItemEntry, constructibleObject, filterFlag: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the class names are in the type information, the rest is the library's
// BGSConstructibleObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because CraftingSubMenu_918c30.h comes with a menu that has no list of recipes, and the class of skyrim_shared/forms/BGSConstructibleObject_25e420.h wants an argument that no caller sets
// BGSConstructibleObject::Function25e420: GUESS(low); as in CraftingSubMenu_918c30.h
// IMessageBoxCallback, MessageBoxData: EXE_RTTI STANDIN; declared again because the merged MessageBoxData_575b30.h and unmapped/support/MessageBoxData_5821b0.h cannot be filled: they declare no way to set the text, to add a button or to assign the callback
// IMessageBoxCallback::unk0C, BSString, bodyText, buttonText, callback, MessageBoxData::unk08, MessageBoxData::unk48, MessageBoxData::unk4C, FxDelegateArgs, GFxValue, _objectInterface, _type, _value, GetNumber, _responseID, _handler, _movieView, _args, _numArgs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetNumber without the type check of that library; GFxValue, FxDelegateArgs and BSString are declared again as partial views with only the parts this function uses
// IMessageBoxCallback::IMessageBoxCallback, CreationConfirmCallback::CreationConfirmCallback, a_menu, a_object, a_size, a_length, a_text, GetEntries, MessageBoxData::type, MessageBoxData::cancelId, ConstructibleObjectMenu::unk010, ItemEntry::unk0C, BSString::Set, BSString::_data, BSString::_size, BSString::_capacity, BSString::unk0C: GUESS(low)
// ConstructibleObjectMenu::Function920e30 is a static member here; ConstructibleObjectMenu_91de10.h, which has no such class, declares it as a free function
// BSStringArray920e30, AddText: GUESS(low) STANDIN; as BSStringArray_1447d0 of unmapped/support/BSStringArray_1447d0.h, which has an array class of its own
// QueueMessageBox962a90, a_data, ConstructibleObjectMenu::Function920e30, a_params, Function5e9ae0, g_confirmText20afad0, g_buttonText20abc90, g_buttonText20abca8, g_missingItemsText20afab8, kMessageBoxType, kMessageBoxUnk48: GUESS(low)
// FxDelegateHandler, CallbackProcessor, AddRef: from skyrim/interface/IMenu.h, labelled there
// BSTArray, size, data: from bscore/BSTArray.h; BSTSmartPointer, BSIntrusiveRefCounted: from bscore/BSTSmartPointer_73cb60.h; MemoryManager, Instance, Allocate: from bscore/MemoryManager.h; BGSSoundDescriptorForm, PlayMenuSound: from skyrim_shared/audio/BGSSoundDescriptorForm_992170.h; ShowNotification991a30: from skyrim/interface/FreeFunction_991a30.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "bscore/BSTSmartPointer_73cb60.h"
#include "bscore/MemoryManager.h"
#include "skyrim/interface/FreeFunction_991a30.h"
#include "skyrim/interface/IMenu.h"
#include "skyrim_shared/audio/BGSSoundDescriptorForm_992170.h"

// A value of the menu's movie. Only a number is read here.
class GFxValue
{
public:
    // The value as a number.
    double GetNumber() const { return _value; }

    void*         _objectInterface;  // 00
    std::uint32_t _type;             // 08
    double        _value;            // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

// What the movie hands over when it calls a function of the game.
class FxDelegateArgs
{
public:
    GFxValue           _responseID;  // 00
    FxDelegateHandler* _handler;     // 18
    GFxMovieView*      _movieView;   // 20
    const GFxValue*    _args;        // 28
    std::uint32_t      _numArgs;     // 30
};
static_assert(offsetof(FxDelegateArgs, _handler) == 0x18, "FxDelegateArgs::_handler offset");
static_assert(offsetof(FxDelegateArgs, _numArgs) == 0x30, "FxDelegateArgs::_numArgs offset");

// A recipe of a crafting station.
class BGSConstructibleObject
{
public:
    bool Function25e420() const;  // callee at 0x25e420; presumably tells whether the player has what the recipe needs
};

// Is told which button of a message box was pressed.
class IMessageBoxCallback : public BSIntrusiveRefCounted
{
public:
    enum class Message;

    IMessageBoxCallback() {}
    virtual ~IMessageBoxCallback();  // 00
    virtual void Run(Message a_msg) = 0;  // 01

    // Takes the memory from the game's own heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(IMessageBoxCallback) == 0x10, "IMessageBoxCallback size");

// The engine's string with its own heap block.
class BSString
{
public:
    bool Set(const char* a_text, std::uint32_t a_length);  // callee at 0x10d710; a length of zero takes all of the text

    char*         _data;      // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

// The texts of the buttons.
class BSStringArray920e30 : public BSTArray<BSString>
{
public:
    std::uint32_t AddText(const char* a_text);  // callee at 0x1447d0
};
static_assert(sizeof(BSStringArray920e30) == 0x18, "BSStringArray920e30 size");

// noinline: own body at 0x91c770, compared in the merged unmapped/support/Function_91c770.cpp; the image calls it out of line from the function here
template __declspec(noinline) BSTSmartPointer<IMessageBoxCallback>& BSTSmartPointer<IMessageBoxCallback>::operator=(IMessageBoxCallback* a_rhs);  // callee at 0x91c770

// A message box that is to be shown.
class MessageBoxData
{
public:
    MessageBoxData();           // callee at 0x5821b0
    virtual ~MessageBoxData();  // 00

    // Takes the memory from the game's own heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint16_t                        unk08;       // 08
    BSString                             bodyText;    // 10
    BSStringArray920e30                  buttonText;  // 20
    std::uint32_t                        type;        // 38
    std::int32_t                         cancelId;    // 3C
    BSTSmartPointer<IMessageBoxCallback> callback;    // 40
    std::uint32_t                        unk48;       // 48
    std::uint32_t                        unk4C;       // 4C
};
static_assert(offsetof(MessageBoxData, type) == 0x38, "MessageBoxData::type offset");
static_assert(offsetof(MessageBoxData, callback) == 0x40, "MessageBoxData::callback offset");
static_assert(sizeof(MessageBoxData) == 0x50, "MessageBoxData size");

// What the menu writes into the message box; what the two numbers stand for is unknown.
constexpr std::uint32_t kMessageBoxType = 0x19;
constexpr std::uint32_t kMessageBoxUnk48 = 4;

namespace CraftingSubMenus
{
    // The menu of the forge and the other stations that make items.
    class ConstructibleObjectMenu : public FxDelegateHandler
    {
    public:
        // Makes the item once the player has confirmed it. Keeps the menu alive until then.
        class CreationConfirmCallback : public IMessageBoxCallback
        {
        public:
            explicit CreationConfirmCallback(ConstructibleObjectMenu* a_menu)
            {
                a_menu->AddRef();
                menu = a_menu;
            }
            ~CreationConfirmCallback() override;  // 00
            void Run(Message a_msg) override;     // 01

            ConstructibleObjectMenu* menu;  // 10
        };
        static_assert(sizeof(CreationConfirmCallback) == 0x18, "CreationConfirmCallback size");

        // One recipe of the list.
        struct ItemEntry
        {
            BGSConstructibleObject* constructibleObject;  // 00
            std::uint32_t           filterFlag;           // 08
            std::uint32_t           unk0C;                // 0C
        };
        static_assert(sizeof(ItemEntry) == 0x10, "ItemEntry size");

        void Accept(CallbackProcessor* a_cbReg) override;  // 01

        static void Function920e30(const FxDelegateArgs& a_params);  // compared: 0x920e30

        // The recipes of the list.
        const ItemEntry* GetEntries() const { return static_cast<const ItemEntry*>(crafts.data); }

        std::uint8_t        unk010[0xF0];  // 010
        BSTArray<ItemEntry> crafts;        // 100
    };
    static_assert(offsetof(ConstructibleObjectMenu, crafts) == 0x100, "ConstructibleObjectMenu::crafts offset");
}

extern const char* g_confirmText20afad0;       // data at 0x20afad0
extern const char* g_buttonText20abc90;        // data at 0x20abc90
extern const char* g_buttonText20abca8;        // data at 0x20abca8
extern const char* g_missingItemsText20afab8;  // data at 0x20afab8

void                    QueueMessageBox962a90(MessageBoxData* a_data);  // callee at 0x962a90
BGSSoundDescriptorForm* Function5e9ae0();                               // callee at 0x5e9ae0; the sound for something that is not possible
