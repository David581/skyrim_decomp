// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DialogueMenu: EXE_RTTI
// MenuOpenCloseEvent, MenuOpenCloseEvent::menuName, MenuOpenCloseEvent::opening, BSEventNotifyControl, BSEventNotifyControl::kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DialogueVisibilityData, DialogueVisibilityData::unk10, DialogueVisibilityData::name, DialogueVisibilityData::visible, MessageDataFactory, MessageDataFactory::Create, Object5f0a50, Object5f0a50::Slot4F, Owner31df408, Owner31df408::Get, g_owner31df408, g_flag32563f9, Function98e5a0: GUESS(low)
// DialogueMenu::ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, UIMessage, UI_MESSAGE_TYPE, UI_MESSAGE_RESULTS, InterfaceStrings, UIMessageQueue, UI, ControlMap, MenuEventHandler, MenuControls, IMenu: from the shared header UIMessage.h, labelled there
#pragma once

#include "UIMessage.h"

enum class BSEventNotifyControl : std::uint32_t
{
    kContinue = 0
};

struct MenuOpenCloseEvent
{
    BSFixedString menuName;  // 00
    bool          opening;   // 08
};

class DialogueVisibilityData : public IUIMessageData
{
public:
    std::uint64_t unk10;    // 10
    BSFixedString name;     // 18
    bool          visible;  // 20
};
static_assert(offsetof(DialogueVisibilityData, visible) == 0x20, "DialogueVisibilityData::visible offset");

namespace MessageDataFactory
{
    DialogueVisibilityData* Create(const BSFixedString& a_name);  // callee at 0x62e6a0, declared only
}

class Object5f0a50
{
public:
    // clang-format off
    virtual ~Object5f0a50();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47();
    virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F();
    // clang-format on
};

class Owner31df408
{
public:
    bool Get(Object5f0a50*& a_object) const;  // callee at 0x5f0a50, declared only
};

extern Owner31df408* g_owner31df408;
extern bool          g_flag32563f9;

void Function98e5a0();  // callee at 0x98e5a0, declared only

class DialogueMenu
{
public:
    BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* a_event, void* a_eventSource);  // compared: 0x92ad40
};
