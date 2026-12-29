// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling names through the included headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContainerMenu: EXE_RTTI STANDIN; the owner is a guess
// TESForm, sourceFiles, formFlags, formID, inGameFormFlags, formType, TESObjectREFR, TESObjectREFR::GetDisplayFullName, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetReferenceName: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// IMenu, uiMovie, FxDelegate, FxResponseArgsList, Setting, Function9404e0, GetFilterBits, kAllCategories, HandleManager17ebe0: from the included headers, labelled there
// Function9126e0, g_handle3256180, g_containerMode32560b8, g_setting20ba9d0, g_player3230778, g_emptyText1b58020, g_methodName196f5b8, ReferencePointer, kOwnCategories, unk1B, unk1C, args, container, text: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_9404e0.h"
#include "IMenu_945050.h"
#include "../../skyrim_shared/forms/Setting_692eb0.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

// The base of everything that has an id. Partial view: the slots after the destructor are left out.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// An object in the world. Partial view: the members are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    const char* GetReferenceName() const;  // callee at 0x2f0b30
    const char* GetDisplayFullName();      // callee at 0x2f08d0
};

class PlayerCharacter : public TESObjectREFR
{
};

extern BSPointerHandle<TESObjectREFR> g_handle3256180;       // data at 0x3256180, the object the menu shows
extern std::uint32_t                  g_containerMode32560b8;  // data at 0x32560b8
extern Setting                        g_setting20ba9d0;      // data at 0x20ba9d0, the text for the object the menu shows
extern PlayerCharacter*               g_player3230778;       // data at 0x3230778
extern const char                     g_emptyText1b58020[];  // data at 0x1b58020, the empty text
extern const char                     g_methodName196f5b8[];  // data at 0x196f5b8

// The menu that shows what an object holds. Partial view: its own members are left out.
class ContainerMenu : public IMenu
{
public:
    void Function9126e0();  // compared: 0x9126e0
};
