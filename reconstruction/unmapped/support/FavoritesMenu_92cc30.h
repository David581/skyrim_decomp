// Source exposure: mixed (community headers; CrashLogger layouts; the pinned image listing).
// Code origin: adapted from alphatech-development's draft, PR #2026 at d878ef581c (drafts/sse-steam-1-7-104/92cc30.cpp and its header).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FavoritesMenu, IMenu, FxDelegateHandler, UIMessageQueue, InterfaceStrings: EXE_RTTI
// FavoritesMenu::favorites, UIMessageQueue::AddMessage, InterfaceStrings::favoritesMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// FxDelegateArgs, GetHandler, GetArgCount, _responseID, _handler, _movieView, _args, GFxValue, IsNumber, GetNumber, _objectInterface, _value, number, BSFixedString, IUIMessageData, UI_MESSAGE_TYPE, kHide, GetSingleton, BSTArray, capacity, FavoritesMenu::Entry, Entry::item: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FavoritesMenu::SelectEntry, g_selectedFavoriteIndex3256408, g_selectedFavoriteItem3256400, g_messageQueue21a05c0, g_interfaceStrings21a05c8, call, menuName, messageKind, payload, valueType, argCount, entries, position, unk*: GUESS(low)
// picked, selection, index, menu, text: GUESS(low)
// BSTArray::count: GUESS(low); from the credited draft header at drafts/sse-steam-1-7-104/include/92cc30/FavoritesMenu_92cc30.h
#pragma once

#include <cstdint>

struct BSFixedString
{
    const char* text;
};

class IUIMessageData;

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kHide = 3
};

class UIMessageQueue
{
public:
    static UIMessageQueue* GetSingleton();

    void AddMessage(const BSFixedString& menuName, UI_MESSAGE_TYPE messageKind, IUIMessageData* payload);
};

class InterfaceStrings
{
public:
    static InterfaceStrings* GetSingleton();

    std::uint8_t unk000[0x158];
    // 158
    BSFixedString favoritesMenu;
};

extern UIMessageQueue*   g_messageQueue21a05c0;
extern InterfaceStrings* g_interfaceStrings21a05c8;

// Get the shared queue.
inline UIMessageQueue*   UIMessageQueue::GetSingleton() { return g_messageQueue21a05c0; }
// Get the shared interface strings.
inline InterfaceStrings* InterfaceStrings::GetSingleton() { return g_interfaceStrings21a05c8; }

class GFxValue
{
public:
    // A value is a number when its type, without the conversion flags, says so.
    bool   IsNumber() const { return (valueType & 0x8F) == 3; }
    // Read a numeric value.
    double GetNumber() const { return _value.number; }

    // 00
    void* _objectInterface;
    // 08
    std::uint32_t valueType;
    // 10
    union
    {
        double number;
        void*  unk10;
    } _value;
};
static_assert(0x18 == sizeof(GFxValue), "a movie value is three words");

class FxDelegateHandler
{
public:
    virtual ~FxDelegateHandler();
};

class FxDelegateArgs
{
public:
    // Return the menu handling the callback.
    FxDelegateHandler* GetHandler() const { return _handler; }
    // Return the number of arguments.
    std::uint32_t      GetArgCount() const { return argCount; }
    // Read an argument by position.
    const GFxValue&    operator[](std::uint32_t position) const { return _args[position]; }

    // 00
    GFxValue _responseID;
    // 18
    FxDelegateHandler* _handler;
    // 20
    void* _movieView;
    // 28
    const GFxValue* _args;
    // 30
    std::uint32_t argCount;
};

template <class T>
struct BSTArray
{
    // 00
    T* entries;
    // 08
    std::uint32_t capacity;
    std::uint32_t unk0C;
    // 10
    std::uint32_t count;
};

class FavoritesMenu : public FxDelegateHandler
{
public:
    struct Entry
    {
        // 00
        void* item;
        // 08
        std::uint64_t unk08;
    };

    // Closes the menu and remembers which favorite the movie picked.
    static void SelectEntry(const FxDelegateArgs& call);

    std::uint8_t unk08[0x50];
    // 58
    BSTArray<Entry> favorites;
};

extern std::uint32_t g_selectedFavoriteIndex3256408;
extern void*         g_selectedFavoriteItem3256400;
