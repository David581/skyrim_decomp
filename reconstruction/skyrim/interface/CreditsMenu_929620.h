// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the message queue declarations follow the merged skyrim/interface/KinectMenu_5b83f0.h (MIT); names as labelled below
// Adapted bodies: UIMessage::UIMessage, UIMessage::Set and UIMessageQueue::AddMessage, after skyrim/interface/KinectMenu_5b83f0.h (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c00000_1_f4.cpp:183 resembles UIMessage::operatornew (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// CreditsMenu, IMenu, GFxFunctionHandler, GRefCountImplCore: EXE_RTTI STANDIN; CreditsMenu is declared again because the merged headers of the menu lack the override
// GFxFunctionHandler::Call, Params, Params::retVal, Params::movie, Params::thisPtr, Params::argsWithThisRef, Params::args, Params::argCount, Params::userData, CreditsMenu::Call, a_params: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CreditsMenu::Function929910, CreditsMenu::Function929a80, a_target, a_first, a_second, a_fileName: GUESS(low); as in the merged skyrim/interface/CreditsMenu_929910.h and CreditsMenu_929a80.h
// FixedStrings, FixedStrings::GetSingleton, FixedStrings::russian, FixedStrings::polish: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared again because the merged bscore/FixedStrings_1544f0.h declares its own string class
// UIMessage, UIMessage::menu, UIMessage::type, UIMessage::data, UIMessage::isPooled, IUIMessageData, UI_MESSAGE_TYPE, UI_MESSAGE_TYPE::kHide, UIMessageQueue, UIMessageQueue::AddMessage, UIMessageQueue::kPoolSize, UIMessageQueue::messages, UIMessageQueue::poolUsed, UIMessageQueue::messagePool: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared again because the merged skyrim/interface/KinectMenu_5b83f0.h also declares a short view of InterfaceStrings, which clashes with the whole one
// BSTMessageQueue, BSTMessageQueue::Push, BSTCommonStaticMessageQueue, BSTCommonStaticMessageQueue::numEntries, BSTCommonStaticMessageQueue::pushIdx, BSTCommonStaticMessageQueue::popIdx, a_obj: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// UI_MESSAGE_TYPE::kUnk0E, UIMessage::Set, UIMessage::operator new, GetEmptyString17eed0, g_emptyText1b58020, BSTCommonStaticMessageQueue::lockWords, BSTCommonStaticMessageQueue::queueSlots: GUESS(low)
// UIMessage::unk0C, UIMessage::unk19, UIMessage::unk1A, UIMessage::unk1C, UIMessageQueue::unk000, UIMessageQueue::unk348, UIMessageQueue::unk37C, FixedStrings::unk000, unk30: GUESS(low)
// g_interfaceStrings21a05c8, g_uiMessageQueue21a05c0, g_language20779e8, g_creditsSpeed20af270, g_creditsFile20bab28, g_creditsFilePlru20bab40, IsLanguage, a_name, a_language: GUESS(low)
// MainMenu, MainMenu::Function95ab50, GFxValue, IMenu, MemoryManager, SettingT, InterfaceStrings, InterfaceStrings::creditsMenu, BSFixedString129b610: from the included headers, labelled there
// a_menuName, a_type, a_data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString129b610.h"
#include "../../bscore/MemoryManager.h"
#include "../../bsmain/SettingT.h"
#include "GFxValue_918c30.h"
#include "IMenu.h"
#include "InterfaceStrings_660a60.h"
#include "MainMenu_95ab50.h"

class GFxMovie;
class INISettingCollection;

// The script-callable function object of the interface library.
class GFxFunctionHandler : public GRefCountImplCore
{
public:
    // What a call from a script brings.
    struct Params
    {
        GFxValue*     retVal;           // 00
        GFxMovie*     movie;            // 08
        GFxValue*     thisPtr;          // 10
        GFxValue*     argsWithThisRef;  // 18
        GFxValue*     args;             // 20
        std::uint32_t argCount;         // 28
        std::uint32_t unk2C;            // 2C
        std::uint32_t userData;         // 30, the number of the function that is called
        std::uint32_t unk34;            // 34
    };

    virtual void Call(Params& a_params) = 0;  // 01
};
static_assert(offsetof(GFxFunctionHandler::Params, userData) == 0x30, "userData offset");

// The shared table of names. Partial view: only the ones used are named.
class FixedStrings
{
public:
    // The shared table, built on first use.
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    std::uint8_t         unk000[0x420];  // 000
    BSFixedString129b610 russian;        // 420
    BSFixedString129b610 polish;         // 428
};
static_assert(offsetof(FixedStrings, russian) == 0x420, "FixedStrings::russian offset");

// Whether a pooled name is the given language.
inline bool IsLanguage(const BSFixedString129b610& a_name, const char* a_language)
{
    return a_name == a_language;
}

class IUIMessageData;

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kHide = 3,
    kUnk0E = 14  // a message that is not filled in yet
};

extern const char g_emptyText1b58020[];  // data at 0x1b58020

// The empty pooled string, made on first use.
inline const BSFixedString& GetEmptyString17eed0()
{
    static BSFixedString emptyString(g_emptyText1b58020);
    return emptyString;
}

// A message to a menu.
class UIMessage
{
public:
    // Starts empty, marked as one of the pool.
    UIMessage() :
        menu(GetEmptyString17eed0()),
        type(UI_MESSAGE_TYPE::kUnk0E),
        data(nullptr),
        isPooled(true)
    {}

    // Messages outside the pool live on the engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Fills the message in.
    void Set(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data, bool a_pooled)
    {
        menu = a_menuName;
        type = a_type;
        data = a_data;
        isPooled = a_pooled;
    }

    BSFixedString   menu;      // 00
    UI_MESSAGE_TYPE type;      // 08
    std::uint32_t   unk0C;     // 0C
    IUIMessageData* data;      // 10
    bool            isPooled;  // 18
    std::uint8_t    unk19;     // 19
    std::uint16_t   unk1A;     // 1A
    std::uint32_t   unk1C;     // 1C
};
static_assert(sizeof(UIMessage) == 0x20, "UIMessage size");

template <class T>
class BSTMessageQueue
{
public:
    virtual ~BSTMessageQueue();   // 00
    virtual bool Push(T* a_obj);  // 01
};

// A queue with room for a fixed number of entries, behind a lock.
template <class T, std::uint32_t SIZE>
class BSTCommonStaticMessageQueue : public BSTMessageQueue<T>
{
public:
    std::uint32_t lockWords[2];      // 008
    T             queueSlots[SIZE];  // 010
    std::uint32_t numEntries;
    std::uint32_t pushIdx;
    std::uint32_t popIdx;
};

// The messages that wait for their menus. The first 64 come from a pool, the others from the heap.
class UIMessageQueue
{
public:
    static constexpr std::uint32_t kPoolSize = 64;

    // Queues a message for a menu. NOTE: original, a pooled message counts as used also when the queue is full.
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data)
    {
        if (poolUsed < kPoolSize) {
            messagePool[poolUsed].Set(a_menuName, a_type, a_data, true);
            UIMessage* message = &messagePool[poolUsed];
            messages.Push(&message);
            ++poolUsed;
        } else {
            UIMessage* message = new UIMessage();
            message->Set(a_menuName, a_type, a_data, false);
            if (!messages.Push(&message)) {
                delete message;
            }
        }
    }

    std::uint64_t                                unk000;                  // 000
    BSTCommonStaticMessageQueue<UIMessage*, 100> messages;                // 008
    std::uint64_t                                unk348[6];               // 348
    std::uint32_t                                poolUsed;                // 378
    std::uint32_t                                unk37C;                  // 37C
    UIMessage                                    messagePool[kPoolSize];  // 380
};
static_assert(offsetof(UIMessageQueue, poolUsed) == 0x378, "UIMessageQueue::poolUsed offset");
static_assert(sizeof(UIMessageQueue) == 0xB80, "UIMessageQueue size");

extern UIMessageQueue*                  g_uiMessageQueue21a05c0;    // data at 0x21a05c0
extern InterfaceStrings*                g_interfaceStrings21a05c8;  // data at 0x21a05c8
extern SettingT<INISettingCollection>   g_language20779e8;          // data at 0x20779e8
extern SettingT<INISettingCollection>   g_creditsSpeed20af270;      // data at 0x20af270
extern SettingT<INISettingCollection>   g_creditsFile20bab28;       // data at 0x20bab28
extern SettingT<INISettingCollection>   g_creditsFilePlru20bab40;   // data at 0x20bab40

// The menu that shows the credits.
class CreditsMenu : public IMenu, public GFxFunctionHandler
{
public:
    void Call(Params& a_params) override;  // 01 of the second base, compared: 0x929620

    void Function929910(GFxValue* a_target, const char* a_fileName);                    // callee at 0x929910
    void Function929a80(GFxValue* a_first, GFxValue* a_second, const char* a_fileName);  // callee at 0x929a80
};
static_assert(sizeof(CreditsMenu) == 0x40, "CreditsMenu size");
