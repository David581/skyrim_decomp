// Source exposure: mixed (community declarations; CrashLogger PDB names; FO3 sibling and Fallout 4 sibling, cited for a resemblance only; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxValue: declared and labelled in the included bsscaleform/GFxValue.h
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
// BSFixedString: declared and labelled in the included bscore/BSFixedString.h
// BGSDefaultObjectManager::GetDefaultObject: GUESS(low); as the merged units of skyrim/ai name it
// BGSDefaultObjectManager, HUDMenu, HUDMenu::AdvanceMovie, IMenu, IMenu::Accept, IMenu::PostCreate, IMenu::Unk_03, IMenu::ProcessMessage, CallbackProcessor, UIMessage, UI_MESSAGE_RESULTS, a_processor, a_message, UI, GFxMovieView, GFxMovieView::SetVariable, GFxMovieView::Advance, InterfaceStrings, InterfaceStrings::hudData, InterfaceStrings::hudMenu, UIMessageQueue, IUIMessageData, UI_MESSAGE_TYPE, UI_MESSAGE_TYPE::kUpdate, TESForm, TESGlobal, TESGlobal::value, GPtr, uiMovie, numPausesGame, GameIsPaused, a_interval, a_currentTime: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, other headers declare their own
// HUD_MESSAGE_TYPE, HUD_MESSAGE_TYPE::kSurvival, UIMessageQueue::CreateUIMessageData, UIMessageQueue::AddMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// HUDData, HUDData::flag, GetGlobalInt, GPtr::ptr, Min, a_lhs, a_rhs, SlotNN, unkNN, a_index: GUESS(low)
// HUDData::type, a_pathToVar, a_value, a_setType, a_deltaT, a_frameCatchUpCount, a_name, a_menuName, a_type, a_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_ui219e5c0, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8, g_currentTime1976be0, g_maxAdvance1976e9c, g_lastValueA20bac3c, g_lastValueB20bac40, g_lastValueC20bac44, g_lastValueD20bac48, g_lastValueE20bac4c: GUESS(low); the data at the addresses in their names
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:29680 resembles Min (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141af69c0.cpp:188 resembles Min (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bsscaleform/GFxValue.h"

class GFxMovieView
{
public:
    virtual ~GFxMovieView();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual bool SetVariable(const char* a_pathToVar, const GFxValue& a_value, std::uint32_t a_setType);  // 10
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual float Advance(float a_deltaT, std::uint32_t a_frameCatchUpCount);  // 25
};

// A counted pointer to a script object; only member access is used here.
template <class T>
class GPtr
{
public:
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

    T* ptr;  // 00
};

class TESForm
{
public:
    std::uint8_t unk00[0x20];  // 00
};

class TESGlobal : public TESForm
{
public:
    std::uint8_t unk20[0x14];  // 20
    float        value;        // 34
};
static_assert(offsetof(TESGlobal, value) == 0x34, "TESGlobal::value offset");

// guess: gives one of the default objects by its number, or null when there is none.
class BGSDefaultObjectManager
{
public:
    static TESForm* GetDefaultObject(std::uint32_t a_index);  // callee at 0x154440
};

class IUIMessageData
{
public:
    virtual ~IUIMessageData();  // 00

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(IUIMessageData) == 0x10, "IUIMessageData size");

enum class HUD_MESSAGE_TYPE : std::int32_t
{
    kSurvival = 35
};

class HUDData : public IUIMessageData
{
public:
    HUD_MESSAGE_TYPE type;      // 10
    std::uint8_t unk14[0x2C];   // 14
    bool         flag;          // 40
};
static_assert(offsetof(HUDData, flag) == 0x40, "HUDData::flag offset");

class InterfaceStrings
{
public:
    std::uint8_t  unk00[0x10];  // 00
    BSFixedString hudData;      // 10
    std::uint8_t  unk18[0x88];  // 18
    BSFixedString hudMenu;      // A0
};
static_assert(offsetof(InterfaceStrings, hudMenu) == 0xA0, "InterfaceStrings::hudMenu offset");

enum class UI_MESSAGE_TYPE : std::int32_t
{
    kUpdate = 0
};

class UIMessageQueue
{
public:
    IUIMessageData* CreateUIMessageData(const BSFixedString& a_name);  // callee at 0x116e1b0
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

// The menu manager, as far as this unit asks it whether a menu pauses the game.
class UI
{
public:
    std::uint8_t  unk00[0x160];    // 000
    std::uint32_t numPausesGame;   // 160

    bool GameIsPaused() const { return numPausesGame > 0; }
};
static_assert(offsetof(UI, numPausesGame) == 0x160, "UI::numPausesGame offset");

extern UI*              g_ui219e5c0;
extern UIMessageQueue*         g_uiMessageQueue21a05c0;
extern const InterfaceStrings* g_interfaceStrings21a05c8;
extern const char              g_currentTime1976be0[];
extern const float             g_maxAdvance1976e9c;
extern std::int32_t            g_lastValueA20bac3c;
extern std::int32_t            g_lastValueB20bac40;
extern std::int32_t            g_lastValueC20bac44;
extern std::int32_t            g_lastValueD20bac48;
extern std::int32_t            g_lastValueE20bac4c;

// The smaller of two numbers.
inline float Min(float a_lhs, float a_rhs)
{
    return a_lhs < a_rhs ? a_lhs : a_rhs;
}

class CallbackProcessor;
class UIMessage;
enum class UI_MESSAGE_RESULTS : std::int32_t;

// The base of the menus, up to the slot this unit overrides.
class IMenu
{
public:
    virtual ~IMenu();                                                           // 00
    virtual void               Accept(CallbackProcessor* a_processor);          // 01
    virtual void               PostCreate();                                    // 02
    virtual void               Unk_03();                                        // 03
    virtual UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message);            // 04
    virtual void               AdvanceMovie(float a_interval, std::uint32_t a_currentTime);  // 05

    std::uint8_t       unk08[0x8];  // 08
    GPtr<GFxMovieView> uiMovie;     // 10
};
static_assert(offsetof(IMenu, uiMovie) == 0x10, "IMenu::uiMovie offset");

class HUDMenu : public IMenu
{
public:
    // Advances the movie, then tells the HUD when the values it shows have changed.
    void AdvanceMovie(float a_interval, std::uint32_t a_currentTime) override;  // 05
};
