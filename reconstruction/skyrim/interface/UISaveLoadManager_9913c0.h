// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UISaveLoadManager, IUIMessageData, BSUIMessageData: EXE_RTTI
// UIMessageQueue::AddMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// UIMessageQueue, UI_MESSAGE_TYPE, kUpdate, BSFixedString, str, fixedStr, data, Data, u, b, f, p: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FxDelegateArgs, _responseID, _handler, _movieView, _args, _numArgs, GFxValue, _objectInterface, _type, _value, GetNumber, GetType, IsNumber, kNumber, kTypeMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UISaveLoadManager::PostSlotRequest9913c0, CreateMessageData, g_uiSaveLoadManager31e0140, g_uiMessageQueue21a05c0, g_messageDataName3258b70, g_slotText3258b30, callbackOwner, ownerMenu: GUESS(low)
// request, targetMenu, payload, typeName, field08, managerHead, stringData: GUESS(low)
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
extern BSFixedString g_slotText3258b30;

class GFxValue
{
public:
    enum : std::uint32_t
    {
        kNumber = 3,
        kTypeMask = 0x8F
    };

    std::uint32_t GetType() const { return _type & kTypeMask; }
    bool IsNumber() const { return GetType() == kNumber; }
    double GetNumber() const { return _value; }

    void* _objectInterface;
    // 08
    std::uint32_t _type;
    // 10
    double _value;
};
static_assert(0x18 == sizeof(GFxValue), "one script value");

class FxDelegateArgs
{
public:
    // 00
    GFxValue _responseID;
    // 18
    void* _handler;
    // 20
    void* _movieView;
    // 28
    const GFxValue* _args;
    // 30
    std::uint32_t _numArgs;
};

class UISaveLoadManager
{
public:
    // Script callback: queues an update message for the manager's menu that carries the slot number of the first argument.
    // The first parameter is the caller's object, which this body never reads.
    static void PostSlotRequest9913c0(void* callbackOwner, const FxDelegateArgs& callArgs);

    std::uint8_t managerHead[0x48];
    // 48
    BSFixedString ownerMenu;
};

extern UISaveLoadManager* g_uiSaveLoadManager31e0140;
