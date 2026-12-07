// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LockpickingMenu, IMenu, MenuEventHandler, BSTEventSink, MenuOpenCloseEvent: EXE_RTTI
// GFxMovieView, GFxMovieView::Display, IMenu::uiMovie, IMenu::PostDisplay: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UI3DSceneManager, UI3DSceneManager::Render: CRASHLOGGER_PDB(59818@2026.10.24)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot07, Slot08, VSlot00, VSlot25, unk08, unk18, unk20, unk28, gap38, gap48, sceneHidden, flag11E, pass, target, clear, g_uiSceneManager3230a00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieView
{
public:
    virtual void VSlot00();
    virtual void VSlot01();
    virtual void VSlot02();
    virtual void VSlot03();
    virtual void VSlot04();
    virtual void VSlot05();
    virtual void VSlot06();
    virtual void VSlot07();
    virtual void VSlot08();
    virtual void VSlot09();
    virtual void VSlot0A();
    virtual void VSlot0B();
    virtual void VSlot0C();
    virtual void VSlot0D();
    virtual void VSlot0E();
    virtual void VSlot0F();
    virtual void VSlot10();
    virtual void VSlot11();
    virtual void VSlot12();
    virtual void VSlot13();
    virtual void VSlot14();
    virtual void VSlot15();
    virtual void VSlot16();
    virtual void VSlot17();
    virtual void VSlot18();
    virtual void VSlot19();
    virtual void VSlot1A();
    virtual void VSlot1B();
    virtual void VSlot1C();
    virtual void VSlot1D();
    virtual void VSlot1E();
    virtual void VSlot1F();
    virtual void VSlot20();
    virtual void VSlot21();
    virtual void VSlot22();
    virtual void VSlot23();
    virtual void VSlot24();
    virtual void VSlot25();
    // slot 0x26
    virtual void Display();
};

class UI3DSceneManager
{
public:
    void Render(std::int32_t pass, char32_t* target, bool clear);
};

// The 3D scene manager the lock model is drawn through.
extern UI3DSceneManager* g_uiSceneManager3230a00;

class IMenu
{
public:
    virtual ~IMenu();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void PostDisplay();
    virtual void Slot07();
    virtual void Slot08();

    std::uint64_t unk08;
    // 0x10
    GFxMovieView* uiMovie;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
};

class MenuEventHandler
{
public:
    virtual ~MenuEventHandler();

    std::uint8_t gap38[0x8];
};

class MenuOpenCloseEvent;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
};

class LockpickingMenu : public IMenu, public MenuEventHandler, public BSTEventSink<MenuOpenCloseEvent>
{
public:
    void PostDisplay() override;  // compared: 0x94d580

    std::uint8_t gap48[0xd6];
    // 0x11E
    bool flag11E;
    // 0x11F; set while the lock model is not drawn
    bool sceneHidden;
};
static_assert(offsetof(LockpickingMenu, sceneHidden) == 0x11f, "scene flag is the last byte read here");
