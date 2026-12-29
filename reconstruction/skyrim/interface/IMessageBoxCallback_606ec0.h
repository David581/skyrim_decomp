// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; through the included merged headers, the sources those name).
// Code origin: original reconstruction from the pinned image listing; the bodies named under Adapted bodies follow merged units of this project
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: MessageQueue_606ec0::Send, from UIMessageQueue::AddMessage in unmapped/support/UIMessageQueue_1b47f0.cpp, and CreateMessageData_606ec0, from Function90a680 in unmapped/support/FreeFunction_90a680.cpp, both of this project
// noCreationsDownloadedCallback, IMessageBoxCallback, BSIntrusiveRefCounted: EXE_RTTI
// Run, Message, kUnk1, BSUIMessageData::fixedStr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UIMessageQueue, UIMessage, UI_MESSAGE_TYPE, BSFixedString, IUIMessageData: from unmapped/support/UIMessageQueue_1b47f0.h, labelled there
// FactoryManager_90a680, Creator_90a680: from unmapped/support/FreeFunction_90a680.h, labelled there
// MessageQueue_606ec0, MessageData_606ec0, InterfaceStrings_606ec0: STANDIN GUESS(low); UIMessageQueue, BSUIMessageData and InterfaceStrings, with the members this function needs
// Selection_606ec0, ContentOwner_606ec0, Function57ebe0, Send, CreateMessageData_606ec0, g_selection20baf10, g_contentOwner3220800, g_messageQueue21a05c0_606ec0, g_interfaceStrings21a05c8_606ec0, factory, entry, strings, data, message, refCount, index, first, second, enabled, dataName48, menuNameA8, text258, kUpdate, unkNN, a_*: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "unmapped/support/FreeFunction_90a680.h"
#include "unmapped/support/UIMessageQueue_1b47f0.h"

// What the message to the menu carries.
struct MessageData_606ec0
{
    std::uint8_t  unk00[0x18];  // 00
    BSFixedString fixedStr;     // 18
    bool          enabled;      // 20
};
static_assert(offsetof(MessageData_606ec0, enabled) == 0x20, "enabled offset");

// The names that the interface uses.
struct InterfaceStrings_606ec0
{
    std::uint8_t  unk000[0x48];   // 000
    const void*   dataName48;     // 048
    std::uint8_t  unk050[0x58];   // 050
    BSFixedString menuNameA8;     // 0A8
    std::uint8_t  unk0B0[0x1A8];  // 0B0
    BSFixedString text258;        // 258
};
static_assert(offsetof(InterfaceStrings_606ec0, menuNameA8) == 0xA8, "menuNameA8 offset");
static_assert(offsetof(InterfaceStrings_606ec0, text258) == 0x258, "text258 offset");

extern InterfaceStrings_606ec0* g_interfaceStrings21a05c8_606ec0;  // pointer at 0x21a05c8

// The messages that wait for the menus.
class MessageQueue_606ec0 : public UIMessageQueue
{
public:
    static constexpr UI_MESSAGE_TYPE kUpdate = static_cast<UI_MESSAGE_TYPE>(0);

    // Queues a message for a menu, as AddMessage does.
    void Send(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data)
    {
        if (poolUsed < kPoolSize) {
            messagePool[poolUsed].Set(a_menuName, a_type, a_data, true);
            messages.Push(&messagePool[poolUsed]);
            ++poolUsed;
        } else {
            UIMessage* message = new UIMessage();
            message->Set(a_menuName, a_type, a_data, false);
            if (!messages.Push(message)) {
                delete message;
            }
        }
    }
};

extern MessageQueue_606ec0* g_messageQueue21a05c0_606ec0;  // pointer at 0x21a05c0

// Makes the data of a message by the name of its kind.
inline MessageData_606ec0* CreateMessageData_606ec0(const void* const& a_name)
{
    MessageData_606ec0* data = nullptr;

    static FactoryManager_90a680 factory;  // data at 0x31dff80

    const FactoryManager_90a680::Entry* const entry = factory.Find(a_name);
    if (entry && entry->Value) {
        data = reinterpret_cast<MessageData_606ec0*>(static_cast<Creator_90a680*>(entry->Value)->Create());
    }
    return data;
}

// Guess: what is selected in the menu, and where.
struct Selection_606ec0
{
    std::int32_t index;   // 00
    float        first;   // 04
    float        second;  // 08
};

extern Selection_606ec0 g_selection20baf10;  // data at 0x20baf10

class ContentOwner_606ec0;

extern ContentOwner_606ec0 g_contentOwner3220800;  // data at 0x3220800

void Function57ebe0(ContentOwner_606ec0* a_owner);  // callee at 0x57ebe0

struct BSIntrusiveRefCounted
{
    std::uint32_t refCount;  // 00
};

class IMessageBoxCallback : public BSIntrusiveRefCounted
{
public:
    enum class Message : std::uint8_t
    {
        kUnk1 = 1
    };

    virtual ~IMessageBoxCallback();       // 00
    virtual void Run(Message a_msg) = 0;  // 01
};

// Runs when the player answers the message that says that nothing was downloaded.
struct noCreationsDownloadedCallback : public IMessageBoxCallback
{
    void Run(Message a_msg) override;  // compared: 0x606ec0
};
