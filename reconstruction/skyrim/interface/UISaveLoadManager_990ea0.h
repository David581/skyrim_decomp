// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UISaveLoadManager, IUIMessageData, BSUIMessageData: EXE_RTTI
// UIMessageQueue::AddMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// UIMessageQueue, UI_MESSAGE_TYPE, kUpdate, BSFixedString, IUIMessageData, BSUIMessageData, str, fixedStr, data, Data, u, b, f, p: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UISaveLoadManager::PostSaveRequest, UISaveLoadManager::AcceptRequest, ownerMenu, CreateMessageData, g_uiSaveLoadManager31e0140, g_uiMessageQueue21a05c0, g_messageDataName3258b70, g_requestText3258b28: GUESS(low)
// request, targetMenu, payload, typeName, field08, managerHead, managerTail, stringData, messageBody: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    BSFixedString& operator=(const BSFixedString& source);

    const char* stringData;
};

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kUpdate = 0,
};

class IUIMessageData
{
public:
    virtual ~IUIMessageData();

    std::uint64_t field08;
};

class BSUIMessageData : public IUIMessageData
{
public:
    union Data
    {
        bool b;
        std::uint32_t u;
        float f;
        void* p;
    };

    // 10
    void* str;
    // 18
    BSFixedString fixedStr;
    // 20
    Data data;
};
static_assert(0x28 == sizeof(BSUIMessageData), "string message payload size");

class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& targetMenu, UI_MESSAGE_TYPE type, IUIMessageData* payload);
};

// Makes an empty message payload of the type registered under typeName.
IUIMessageData* CreateMessageData(const BSFixedString& typeName);

extern UIMessageQueue* g_uiMessageQueue21a05c0;
extern BSFixedString g_messageDataName3258b70;
extern BSFixedString g_requestText3258b28;

class UISaveLoadManager
{
public:
    // Hands request to the manager and, when it is taken, tells the manager's menu about it.
    static void PostSaveRequest(void* request);

    bool AcceptRequest(void* request);

    std::uint8_t managerHead[0x48];
    // 48
    BSFixedString ownerMenu;
};

extern UISaveLoadManager* g_uiSaveLoadManager31e0140;
