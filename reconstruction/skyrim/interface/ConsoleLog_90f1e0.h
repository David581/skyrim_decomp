// Source exposure: mixed (merged units of this project with sibling-derived names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the message and queue classes follow the merged bsscript/ConsoleFunctions_34e050.h and the table of payload makers follows the merged unmapped/support/FreeFunction_90a680.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleLog, ConsoleLog::VPrint, ConsoleLog::lastMessage, ConsoleLog::buffer, BSTSingletonSDM, IUIMessageData, ConsoleData, BSString, UIMessage, UIMessageQueue, UIMessageQueue::AddMessage, InterfaceStrings, InterfaceStrings::consoleData, InterfaceStrings::console: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ConsoleData::str, ConsoleData::pickRef, ConsoleData::file, ConsoleData::type, UIMessage::menu, UIMessage::type, UIMessage::data, UIMessage::isPooled, a_fmt, a_args: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MessageDataFactoryManager: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// BSStringT, BSStringT::Set, BSStringT::operator+=, BSStringT::GetLength: from bscore/BSStringT_10d660.h, labelled there
// MessageSink, MessageSink::Push, BSTSingletonSDM::unk00, MessageDataFactoryManager::GetSingleton, MessageDataFactoryManager::Create, MessageDataFactoryManager::map, GetEmptyMenuName, TextOf, kMessageMemoryContext, kConsoleBufferLimit, g_interfaceStrings21a05c8, g_uiMessageQueue21a05c0, g_emptyText1b58020, g_newline1b580c4, a_menu, a_type, a_data, a_name, a_text, a_length, a_size: GUESS(low)
// UIMessage::unk0C, UIMessage::unk19, MessageSink::unk0C, MessageSink::lock, MessageSink::queueBuffer, MessageSink::numEntries, MessageSink::pushIdx, MessageSink::popIdx, UIMessageQueue::sink, UIMessageQueue::pooled, UIMessageQueue::pool, unkNN, a_hashOut, a_key: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c00000_1_f4.cpp:183 resembles UIMessage::operatornew (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// UIMessage::kNoMessage: GUESS(low)
#pragma once

#include <cstdarg>
#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSStringT_10d660.h"
#include "bscore/MemoryContextScope.h"
#include "bscore/MemoryManager.h"
#include "bssystem/AutoRegisterFactory.h"
#include "leaves/StaticZeroTable.h"

extern const char g_emptyText1b58020[];  // data at 0x1b58020
extern const char g_newline1b580c4[];    // data at 0x1b580c4

// The owning string of the engine, as the merged string headers declare it.
using BSString = BSStringT<char, -1, DynamicMemoryManagementPol>;

// The base of the payloads of a message.
class IUIMessageData
{
public:
    virtual ~IUIMessageData();  // 00

    std::uint64_t unk08;  // 08
};

// What the console menu is told about.
class ConsoleData : public IUIMessageData
{
public:
    ~ConsoleData() override;  // 00

    BSString*     str;      // 10
    std::uint32_t pickRef;  // 18
    std::uint32_t unk1C;    // 1C
    void*         file;     // 20
    std::uint32_t type;     // 28
    std::uint32_t unk2C;    // 2C
};
static_assert(offsetof(ConsoleData, type) == 0x28, "ConsoleData::type offset");

// The names the interface looks up payloads and menus by; only those used here.
class InterfaceStrings
{
public:
    BSFixedString unk00[5];     // 00
    BSFixedString consoleData;  // 28
    BSFixedString unk30[12];    // 30
    BSFixedString console;      // 90
};
static_assert(offsetof(InterfaceStrings, console) == 0x90, "InterfaceStrings::console offset");

// Gives the name of no menu.
inline const BSFixedString& GetEmptyMenuName()
{
    static const BSFixedString s_empty(g_emptyText1b58020);
    return s_empty;
}

// One message for a menu.
class UIMessage
{
public:
    // What a message starts with; one past the last type that the community header lists.
    static constexpr std::uint32_t kNoMessage = 14;

    // Starts a message for no menu.
    UIMessage() : menu(GetEmptyMenuName()), type(kNoMessage), data(nullptr), isPooled(true) {}

    // Takes the block from the engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSFixedString   menu;        // 00
    std::uint32_t   type;        // 08
    std::uint32_t   unk0C;       // 0C
    IUIMessageData* data;        // 10
    bool            isPooled;    // 18
    std::uint8_t    unk19[0x7];  // 19
};
static_assert(sizeof(UIMessage) == 0x20, "UIMessage size");

// The queue the messages wait in.
class MessageSink
{
public:
    virtual void Slot00();                       // 00
    virtual bool Push(UIMessage*& a_message);    // 01

    std::uint32_t lock;              // 08
    std::uint32_t unk0C;             // 0C
    UIMessage*    queueBuffer[100];  // 10
    std::uint32_t numEntries;        // 330
    std::uint32_t pushIdx;           // 334
    std::uint32_t popIdx;            // 338
};
static_assert(sizeof(MessageSink) == 0x340, "MessageSink size");

// The queue of messages to menus.
class UIMessageQueue
{
public:
    // Queues a message, taken from the pool while one is left there.
    void AddMessage(const BSFixedString& a_menu, std::uint32_t a_type, IUIMessageData* a_data)
    {
        if (pooled < 64) {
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

    std::uint64_t unk000;      // 000
    MessageSink   sink;        // 008
    std::uint64_t unk348[6];   // 348
    std::uint32_t pooled;      // 378
    std::uint32_t unk37C;      // 37C
    UIMessage     pool[64];    // 380
};
static_assert(offsetof(UIMessageQueue, pooled) == 0x378, "UIMessageQueue::pooled offset");
static_assert(offsetof(UIMessageQueue, pool) == 0x380, "UIMessageQueue::pool offset");

void HashKey_ce25f0(std::uint32_t* a_hashOut, const void* a_key);  // callee at 0xce25f0

// The makers of the payloads, by name.
class MessageDataFactoryManager
{
public:
    using Map = StaticScatterMap<const char*, 16, Sentinel_207e584>;
    using Entry = Map::EntryType;

    // Starts the table empty.
    MessageDataFactoryManager() : map() {}
    ~MessageDataFactoryManager();  // declared only

    // Gives the only manager.
    static MessageDataFactoryManager& GetSingleton()
    {
        static MessageDataFactoryManager s_singleton;
        return s_singleton;
    }

    // Gives the table entry of a name, or null.
    const Entry* Find(const char* const& a_name) const
    {
        std::uint32_t hash;
        HashKey_ce25f0(&hash, a_name);
        if (map.pEntries) {
            const Entry* entry = &map.pEntries[hash & (map.kernel.uiSize - 1u)];
            if (entry->pNext) {
                do {
                    if (entry->Key == a_name) {
                        return entry;
                    }
                    entry = entry->pNext;
                } while (entry != map.pSentinel);
            }
        }
        return nullptr;
    }

    // Makes a payload of the named kind, or returns null.
    static IUIMessageData* Create(const BSFixedString& a_name)
    {
        IUIMessageData* data = nullptr;
        const Entry* const entry = GetSingleton().Find(a_name.value);
        if (entry && entry->Value) {
            data = static_cast<IBSTCreator<IUIMessageData>*>(entry->Value)->Create();
        }
        return data;
    }

    std::uint64_t unk00;  // 00
    Map           map;    // 08
};
static_assert(sizeof(MessageDataFactoryManager) == 0x1A8, "MessageDataFactoryManager size");

extern InterfaceStrings* g_interfaceStrings21a05c8;  // data at 0x21a05c8
extern UIMessageQueue*   g_uiMessageQueue21a05c0;    // data at 0x21a05c0

// The allocation context console messages are made under.
constexpr std::uint32_t kMessageMemoryContext = 0x46;

// The longest text the buffer of the console may hold.
constexpr std::uint32_t kConsoleBufferLimit = 0xFFFE;

// The base of the classes that have one object.
template <class T>
class BSTSingletonSDM
{
public:
    std::uint8_t unk00;  // 00
};

// The output of the console. The merged ConsoleLog_90f1b0.h has this class without its members.
class ConsoleLog : public BSTSingletonSDM<ConsoleLog>
{
public:
    void VPrint(const char* a_fmt, std::va_list a_args);  // compared: 0x90f1e0

    char     lastMessage[0x400];  // 001
    BSString buffer;              // 408
};
static_assert(offsetof(ConsoleLog, buffer) == 0x408, "ConsoleLog::buffer offset");
static_assert(sizeof(ConsoleLog) == 0x418, "ConsoleLog size");
