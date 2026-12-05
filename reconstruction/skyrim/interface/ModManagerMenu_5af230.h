// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ModManagerMenu, IMenu, MenuEventHandler, GFxFunctionHandler, GFxMovieView: EXE_RTTI
// ModManagerMenu::ProcessMessage, useTransparentBackground, UIMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// IMenu::ProcessMessage, SetBackgroundAlpha, uiMovie, UI_MESSAGE_RESULTS, kHandled, IUIMessageData, ModManagerMenu::pad51, ModManagerMenu::pad52, ModManagerMenu::pad54: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot01 to Slot2A, Slot01 to Slot03, unk00, messageTag, unk0C, IMenu::unk08, MenuEventHandler::unk08, GFxFunctionHandler::unk08, unk18, unk30, unk40, ModManagerOpenData, transparentBackground, messageType, payload, kShowMessage, kBackgroundAlpha5af230: GUESS(low)
#pragma once

#include <cstdint>

enum UI_MESSAGE_RESULTS : std::uint32_t
{
    kHandled = 0
};

constexpr std::uint32_t kShowMessage = 1;

// The menu's background fades to half opacity when it opens over a transparent background.
constexpr float kBackgroundAlpha5af230 = 0.5f;

class IUIMessageData
{
public:
    virtual ~IUIMessageData();  // 00

    std::uint64_t messageTag;
};

class ModManagerOpenData : public IUIMessageData
{
public:
    // 10
    bool transparentBackground;
};

class UIMessage
{
public:
    std::uint64_t unk00;
    // 08
    std::uint32_t messageType;
    std::uint32_t unk0C;
    // 10
    IUIMessageData* payload;
};

class GFxMovieView
{
public:
    virtual ~GFxMovieView();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void SetBackgroundAlpha(float alpha);  // 2B
};

class IMenu
{
public:
    virtual ~IMenu();                                               // 00
    virtual void Slot01();                                          // 01
    virtual void Slot02();                                          // 02
    virtual void Slot03();                                          // 03
    virtual UI_MESSAGE_RESULTS ProcessMessage(UIMessage& message);  // 04

    std::uint64_t unk08;
    // 10
    GFxMovieView* uiMovie;
    std::uint64_t unk18[0x3];
};
static_assert(0x30 == sizeof(IMenu), "menu base spans 0x30 bytes");

class MenuEventHandler
{
public:
    virtual ~MenuEventHandler();  // 00

    std::uint64_t unk08;
};

class GFxFunctionHandler
{
public:
    virtual ~GFxFunctionHandler();  // 00

    std::uint64_t unk08;
};

class ModManagerMenu : public IMenu, public MenuEventHandler, public GFxFunctionHandler
{
public:
    UI_MESSAGE_RESULTS ProcessMessage(UIMessage& message) override;  // compared: 0x5af230

    // 50
    bool          useTransparentBackground;
    std::uint8_t  pad51;
    std::uint16_t pad52;
    std::uint32_t pad54;
};
static_assert(0x58 == sizeof(ModManagerMenu), "menu spans 0x58 bytes");
