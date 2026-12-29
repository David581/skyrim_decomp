// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141270000_1_f4.cpp:625
// BSScaleformManager, BSScaleformManager::LoadMovie: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScaleformManager::ScaleModeType, GFxMovieView, GFxMovieView::GetVariable, PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::unk000, GetDefaultObject, kDefaultObject15A, g_scaleformManager369b060, g_player3230778: GUESS(low)
// PlayerCharacter::race: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FavoritesMenu, BSTArray: from the shared header FavoritesMenu.h, labelled there
// BSFixedString, UIMessage, UI_MESSAGE_TYPE, UI_MESSAGE_RESULTS, InterfaceStrings, UIMessageQueue, UI, ControlMap, MenuEventHandler, MenuControls, IMenu: from the shared header UIMessage.h, labelled there
// GFxValue, FxResponseArgs, FxDelegate, UIUtils: from the shared header FxResponseArgs.h, labelled there
// kText1975218, kText1975228, kText18f4e60, kText196f460: GUESS(low); the texts at the addresses in their names
#pragma once

#include "FavoritesMenu.h"

extern const char kText1975218[];  // the file name of the movie
extern const char kText1975228[];  // the variable that holds the clip
extern const char kText18f4e60[];  // the member with the root clip
extern const char kText196f460[];  // the member that says whether the controls are ready

class GFxMovieView
{
public:
    // clang-format off
    virtual ~GFxMovieView();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A();
    virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10();
    // clang-format on
    virtual bool GetVariable(GFxValue* a_value, const char* a_path) const;  // 11
};

class BSScaleformManager
{
public:
    enum class ScaleModeType : std::uint32_t
    {
        kExactFit = 2
    };

    bool LoadMovie(IMenu* a_menu, GFxMovieView*& a_viewOut, const char* a_fileName, ScaleModeType a_mode, float a_backGroundAlpha);  // callee at 0x116fda0, declared only
};

class PlayerCharacter
{
public:
    std::uint8_t unk000[0x1F8];  // 000
    void*        race;           // 1F8
};

constexpr std::uint32_t kDefaultObject15A = 0x15A;

void* GetDefaultObject(std::uint32_t a_object);  // callee at 0x154440, declared only

extern BSScaleformManager* g_scaleformManager369b060;
extern PlayerCharacter*    g_player3230778;
