// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141260000_a_o2.cpp:811
// CursorMenu, MenuCursor: EXE_RTTI
// CursorMenu::ProcessMessage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CursorMenu::ResetCursorContext: GUESS(low); the name of the merged unit CursorMenu_92a220.h
// MenuCursor::cursorPosX, MenuCursor::cursorPosY, GFxEvent, GFxMouseEvent, GFxMouseEvent::x, GFxMouseEvent::y, GFxMouseEvent::scrollDelta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuCursor::unk00, g_menuCursor3210e38, GFxMouseEvent::unk10: GUESS(low)
// BSFixedString, UIMessage, UI_MESSAGE_TYPE, UI_MESSAGE_RESULTS, InterfaceStrings, UIMessageQueue, UI, ControlMap, MenuEventHandler, MenuControls, IMenu: from the shared header UIMessage.h, labelled there
#pragma once

#include "UIMessage.h"

struct MenuCursor
{
    std::uint32_t unk00;       // 00
    float         cursorPosX;  // 04
    float         cursorPosY;  // 08
};

extern MenuCursor* g_menuCursor3210e38;

class GFxEvent
{
public:
    enum EventType : std::uint32_t
    {
        kMouseMove = 1
    };

    explicit GFxEvent(EventType a_type) : type(a_type) {}

    EventType type;  // 00
};

class GFxMouseEvent : public GFxEvent
{
public:
    GFxMouseEvent(EventType a_type, float a_x, float a_y, float a_scrollDelta) : GFxEvent(a_type), x(a_x), y(a_y), scrollDelta(a_scrollDelta), unk10(0) {}

    float         x;            // 04
    float         y;            // 08
    float         scrollDelta;  // 0C
    std::uint64_t unk10;        // 10
};
static_assert(sizeof(GFxMouseEvent) == 0x18, "GFxMouseEvent size");

class GFxMovieView
{
public:
    // clang-format off
    virtual ~GFxMovieView();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A();
    virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C();
    // clang-format on
    virtual std::uint32_t HandleEvent(const GFxEvent& a_event);  // 2D
};

class CursorMenu : public IMenu, public MenuEventHandler
{
public:
    UI_MESSAGE_RESULTS ProcessMessage(UIMessage* a_message) override;  // compared: 0x92a070

    void ResetCursorContext();  // callee at 0x92a220, declared only
};
