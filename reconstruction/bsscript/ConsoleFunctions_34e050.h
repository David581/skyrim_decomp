// Source exposure: mixed (momusdigital/f4_decomp; community declarations; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; types, offsets and callees follow the pinned image listing
// Adapted bodies: ConsoleFunctions::ToggleMapMarkers, from Script::ToggleMapMarkersFunction (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404f0000_0_f4.cpp:493, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404f0000_0_f4.cpp:493
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:37 resembles BSScrapArray::~BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::ToggleMapMarkers: GUESS(low); momusdigital/f4_decomp has it as Script::ToggleMapMarkersFunction
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// g_31dfb70: GUESS(low); the console log pointer, as named in the merged unit skyrim_shared/conditions/Script.h
// Script_tls_0x600: GUESS(low); the per-thread flag that asks commands to report on the console, named by its offset as in the merged console units
// ModifyMapMarkerFunctor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSFixedString, RE::UIMessage, UIMessage::menu, UIMessage::type, UIMessage::data, UIMessage::isPooled, IUIMessageData, UIMessageQueue, UIMessageQueue::AddMessage, InterfaceStrings, InterfaceStrings::mapMenu, BSScrapArrayAllocator, BSScrapArrayAllocator::data, BSScrapArrayAllocator::capacity, BSTArrayBase, BSTArrayBase::size, BSScrapArray, FormType, TESDataHandler, MemoryManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArrayAllocator::allocator: GUESS(low); _allocator in CommonLibSSE-NG
// BSFixedString::~BSFixedString, BSFixedString::text, GetEmptyString_17eed0, UIMessage::unk0C, UIMessage::unk19, MessageSink, MessageSink::Slot00, MessageSink::Push, UIMessageQueue::unk000, UIMessageQueue::sink, UIMessageQueue::pooled, UIMessageQueue::unk37C, UIMessageQueue::pool, InterfaceStrings::unk000, kUpdate, kNoType: GUESS(low)
// BSFixedString::Copy: GUESS(low); meh321/AddressLibraryDatabase lists a function of this name; that it is this address was not checked
// BSScrapArrayAllocator::Free, BSScrapArrayAllocator::unk14, BSTArrayBase::~BSTArrayBase, BSTArrayBase::unk04, BSScrapArray::~BSScrapArray, ModifyMapMarkerFunctor::markers, ModifyMapMarkerFunctor::showAll, ModifyMapMarkerFunctor::turnOn, ModifyMapMarkerFunctor::enableTravel, TESDataHandler::Function36ce90, MemoryManager::SetUpOnce, MemoryManager::GetBlock, a_other, a_message, a_menu, a_functor, a_state, entry, message, turnOn, enableTravel, showAll, functor: GUESS(low)
// FormType::MapMarkers: GUESS(low); the value the command passes; CommonLibSSE-NG calls the form type of this value WorldSpace
// a_size, a_alignment, a_aligned: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of MemoryManager::Allocate and MemoryManager::Reallocate there
// a_type, a_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of UIMessageQueue::AddMessage there
// BSFixedString::BSFixedString, UIMessageQueue::kPoolSize, BSScrapArrayAllocator::BSScrapArrayAllocator, BSTArrayBase::BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_369a810, g_369ac98, g_219ded8, g_21a05c0, g_21a05c8: GUESS(low); the heap, its state, the data handler, the message queue and the menu names, named by their addresses
// g_format183f228, g_string183f218, g_string183f220: GUESS(low); a message format and its two endings, named by their addresses
// BSTCommonMessageQueue::lock, BSTCommonStaticMessageQueue::queueBuffer, BSTCommonStaticMessageQueue::numEntries, BSTCommonStaticMessageQueue::pushIdx, BSTCommonStaticMessageQueue::popIdx: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of the message queue classes, as in the merged unit unmapped/support/UIMessageQueue_1b47f0.h
// InterfaceStrings::faderData, InterfaceStrings::hudData, InterfaceStrings::hudCamData, InterfaceStrings::floatingQuestMarkers, InterfaceStrings::consoleData, InterfaceStrings::quantityData, InterfaceStrings::messageBoxData, InterfaceStrings::bsUIScaleformData, InterfaceStrings::bsUIMessageData, InterfaceStrings::bsUIAnalogData, InterfaceStrings::inventoryUpdateData, InterfaceStrings::refHandleUIData, InterfaceStrings::tesFormUIData, InterfaceStrings::loadingMenuData, InterfaceStrings::kinectStateData, InterfaceStrings::kinectUserEventData, InterfaceStrings::inventoryMenu, InterfaceStrings::console, InterfaceStrings::dialogueMenu, InterfaceStrings::hudMenu, InterfaceStrings::mainMenu, InterfaceStrings::messageBoxMenu, InterfaceStrings::cursorMenu, InterfaceStrings::faderMenu, InterfaceStrings::magicMenu, InterfaceStrings::topMenu, InterfaceStrings::overlayMenu, InterfaceStrings::overlayInteractionMenu, InterfaceStrings::loadingMenu, InterfaceStrings::tweenMenu, InterfaceStrings::barterMenu, InterfaceStrings::giftMenu, InterfaceStrings::debugTextMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MessageSink::unk0C, UIMessageQueue::unk348, UIMessageQueue::unk350, UIMessageQueue::unk354, UIMessageQueue::unk358, UIMessageQueue::unk35C, UIMessageQueue::unk360, UIMessageQueue::unk368, UIMessageQueue::unk370: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

// The engine heap.
class MemoryManager
{
public:
    void  SetUpOnce(std::uint32_t* a_state);                                      // callee at 0xcde810
    void* GetBlock(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);  // callee at 0xcde250
};

extern MemoryManager g_369a810;
extern std::uint32_t g_369ac98;

class BSFixedString
{
public:
    BSFixedString(const BSFixedString& a_other);  // callee at 0xeb1040
    ~BSFixedString();                             // callee at 0xeb1100

    void Copy(const BSFixedString& a_other);  // callee at 0xeb11e0

    const char* text;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

const BSFixedString& GetEmptyString_17eed0();  // callee at 0x17eed0

class IUIMessageData;

constexpr std::uint32_t kUpdate = 0;
constexpr std::uint32_t kNoType = 14;

// A message for one menu.
class UIMessage
{
public:
    UIMessage() : menu(GetEmptyString_17eed0()), type(kNoType), data(nullptr), isPooled(true) {}

    static void* operator new(std::size_t a_size)
    {
        if (g_369ac98 != 2) {
            g_369a810.SetUpOnce(&g_369ac98);
        }
        return g_369a810.GetBlock(a_size, 0, false);
    }

    BSFixedString   menu;         // 00
    std::uint32_t   type;         // 08
    std::uint32_t   unk0C;        // 0C
    IUIMessageData* data;         // 10
    bool            isPooled;     // 18
    std::uint8_t    unk19[0x7];  // 19
};
static_assert(sizeof(UIMessage) == 0x20, "UIMessage size");

// The queue the messages wait in.
class MessageSink
{
public:
    virtual void Slot00();                       // 00
    virtual bool Push(UIMessage*& a_message);  // 01

    std::uint32_t lock;              // 08
    std::uint32_t unk0C;             // 0C
    UIMessage*    queueBuffer[100];  // 10
    std::uint32_t numEntries;        // 330
    std::uint32_t pushIdx;           // 334
    std::uint32_t popIdx;            // 338
};
static_assert(sizeof(MessageSink) == 0x340, "MessageSink size");

class UIMessageQueue
{
public:
    static constexpr std::uint32_t kPoolSize = 64;

    // Queues a message, taken from the pool while one is left there.
    void AddMessage(const BSFixedString& a_menu, std::uint32_t a_type, IUIMessageData* a_data)
    {
        if (pooled < kPoolSize) {
            UIMessage& entry = pool[pooled];
            entry.menu.Copy(a_menu);
            entry.type = a_type;
            entry.data = a_data;
            entry.isPooled = true;
            UIMessage* message = &pool[pooled];
            sink.Push(message);
            ++pooled;
        } else {
            UIMessage* message = new UIMessage;
            UIMessage& entry = *message;
            entry.menu.Copy(a_menu);
            entry.type = a_type;
            entry.data = a_data;
            entry.isPooled = false;
            if (!sink.Push(message)) {
                delete message;
            }
        }
    }

    std::uint64_t unk000;           // 000
    MessageSink   sink;             // 008
    std::uint64_t unk348;           // 348
    std::uint32_t unk350;           // 350
    std::uint32_t unk354;           // 354
    std::uint32_t unk358;           // 358
    std::uint32_t unk35C;           // 35C
    void*         unk360;           // 360
    std::uint64_t unk368;           // 368
    void*         unk370;           // 370
    std::uint32_t pooled;           // 378
    std::uint32_t unk37C;           // 37C
    UIMessage     pool[kPoolSize];  // 380
};
static_assert(offsetof(UIMessageQueue, pooled) == 0x378, "UIMessageQueue::pooled offset");
static_assert(offsetof(UIMessageQueue, pool) == 0x380, "UIMessageQueue::pool offset");

class InterfaceStrings
{
public:
    std::uint64_t unk000;                  // 000
    BSFixedString faderData;               // 008
    BSFixedString hudData;                 // 010
    BSFixedString hudCamData;              // 018
    BSFixedString floatingQuestMarkers;    // 020
    BSFixedString consoleData;             // 028
    BSFixedString quantityData;            // 030
    BSFixedString messageBoxData;          // 038
    BSFixedString bsUIScaleformData;       // 040
    BSFixedString bsUIMessageData;         // 048
    BSFixedString bsUIAnalogData;          // 050
    BSFixedString inventoryUpdateData;     // 058
    BSFixedString refHandleUIData;         // 060
    BSFixedString tesFormUIData;           // 068
    BSFixedString loadingMenuData;         // 070
    BSFixedString kinectStateData;         // 078
    BSFixedString kinectUserEventData;     // 080
    BSFixedString inventoryMenu;           // 088
    BSFixedString console;                 // 090
    BSFixedString dialogueMenu;            // 098
    BSFixedString hudMenu;                 // 0A0
    BSFixedString mainMenu;                // 0A8
    BSFixedString messageBoxMenu;          // 0B0
    BSFixedString cursorMenu;              // 0B8
    BSFixedString faderMenu;               // 0C0
    BSFixedString magicMenu;               // 0C8
    BSFixedString topMenu;                 // 0D0
    BSFixedString overlayMenu;             // 0D8
    BSFixedString overlayInteractionMenu;  // 0E0
    BSFixedString loadingMenu;             // 0E8
    BSFixedString tweenMenu;               // 0F0
    BSFixedString barterMenu;              // 0F8
    BSFixedString giftMenu;                // 100
    BSFixedString debugTextMenu;           // 108
    BSFixedString mapMenu;                 // 110
};
static_assert(offsetof(InterfaceStrings, mapMenu) == 0x110, "InterfaceStrings::mapMenu offset");

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    BSScrapArrayAllocator() : allocator(nullptr), data(nullptr), capacity(0) {}

    void Free();  // callee at 0xce11f0

    void*         allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
    std::uint32_t unk14;      // 14
};

// The element count of an engine array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

// A scratch array whose elements need no destructor of their own.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    ~BSScrapArray()
    {
        if (data) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSScrapArray<void*>) == 0x20, "BSScrapArray size");

// Shows or hides one map marker after another.
class ModifyMapMarkerFunctor
{
public:
    BSScrapArray<void*> markers;       // 00
    std::int32_t        showAll;       // 20
    std::int32_t        turnOn;        // 24
    std::int32_t        enableTravel;  // 28
};
static_assert(offsetof(ModifyMapMarkerFunctor, showAll) == 0x20, "ModifyMapMarkerFunctor::showAll offset");

enum class FormType : std::uint8_t
{
    MapMarkers = 0x47
};

class TESDataHandler
{
public:
    void Function36ce90(FormType a_type, ModifyMapMarkerFunctor& a_functor);  // callee at 0x36ce90
};

extern TESDataHandler*   g_219ded8;
extern UIMessageQueue*   g_21a05c0;
extern InterfaceStrings* g_21a05c8;
extern const char        g_string183f218[];
extern const char        g_string183f220[];

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog* g_31dfb70;
extern const char  g_format183f228[];

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class ConsoleFunctions
{
public:
    static bool ToggleMapMarkers(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                 std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x34e050
};
