// Source exposure: mixed (image RTTI; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CreditsMenu: EXE_RTTI; declared here again because the merged declarations give the handler base an empty inline destructor and no heap of its own, and this class needs both
// MenuCursor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMovieView_9292e0, SetVariableArray, SetVariableArraySize, GetVariableArraySize, GetVariableArray, InvokeFmt, Invoke, SetArrayType: STANDIN GUESS(low); these are the names of GFxMovie in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT), given to the view here
// MenuCursor::cursorPosX, MenuCursor::cursorPosY: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxFunctionHandler::~GFxFunctionHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// CreditsMenu::Init, GetMovieView, MenuCursor::unk00: GUESS(low)
// PostMenuNotice116ec00, PostMenuEvent116eca0, KeyMessageSource961f70, g_keyMessageSource3210e30, g_menuCursor3210e38, kMouseUp, kMenuNotice13, kReleaseCodeObject18ef440: GUESS(low)
// a_menuName, a_type, a_data, a_event: GUESS(low)
// IMenu, GFxMovie, GFxMovieView, GFxValue, GRefCountImplCore, Owner1172c40, Item1172c40: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/interface/LoadingMenu_94b4e0.h"
#include "thirdparty/scaleform/GFxFunctionHandler_57b3d0.h"
#include "unmapped/support/Owner1172c40_1172c40.h"
#include "skyrim/interface/InterfaceStrings_9292e0.h"

// The merged movie view, continued up to the call of a script method.
class GFxMovieView_9292e0 : public GFxMovieView
{
public:
    enum class SetArrayType : std::uint32_t
    {
    };

    virtual bool SetVariableArray(SetArrayType a_type, const char* a_pathToVar, std::uint32_t a_index, const void* a_data, std::uint32_t a_count, SetVarType a_setType) const;  // 12
    virtual bool SetVariableArraySize(const char* a_pathToVar, std::uint32_t a_count, SetVarType a_setType);  // 13
    virtual std::uint32_t GetVariableArraySize(const char* a_pathToVar);  // 14
    virtual bool GetVariableArray(SetArrayType a_type, const char* a_pathToVar, std::uint32_t a_index, void* a_data, std::uint32_t a_count);  // 15
    virtual bool InvokeFmt(const char* a_methodName, GFxValue* a_result, const char* a_argFmt, ...);  // 16
    virtual bool Invoke(const char* a_methodName, GFxValue* a_result, const GFxValue* a_args, std::uint32_t a_numArgs);  // 17
};

inline GFxFunctionHandler::~GFxFunctionHandler() {}

// The menu that shows the credits. Its handler base has a destructor of its own and frees through the script heap.
class CreditsMenu : public IMenu, public GFxFunctionHandler
{
public:
    ~CreditsMenu() override;  // compared: 0x9292e0, and 0x929d40 (deleting destructor)

    void Init();  // compared: 0x929430

    GFxMovieView_9292e0* GetMovieView() const { return static_cast<GFxMovieView_9292e0*>(uiMovie.object); }
};
static_assert(sizeof(CreditsMenu) == 0x40, "CreditsMenu size");

// The mouse pointer of the menus; the merged declaration leaves the position out.
class MenuCursor
{
public:
    std::uint8_t  unk00;       // 00
    float         cursorPosX;  // 04
    float         cursorPosY;  // 08
};
static_assert(offsetof(MenuCursor, cursorPosX) == 0x04, "MenuCursor::cursorPosX offset");
static_assert(offsetof(MenuCursor, cursorPosY) == 0x08, "MenuCursor::cursorPosY offset");

class KeyMessageSource961f70;

extern KeyMessageSource961f70* g_keyMessageSource3210e30;  // the queue that Owner1172c40 describes
extern MenuCursor*             g_menuCursor3210e38;

// The kind of event a released mouse button makes.
constexpr std::uint32_t kMouseUp = 3;
// The notice the main menu gets when the credits close; only its number is known.
constexpr std::uint32_t kMenuNotice13 = 13;

// Sends a menu a message that carries a number.
void PostMenuNotice116ec00(const BSFixedString& a_menuName, std::uint32_t a_type, std::uint32_t a_data);  // callee at 0x116ec00

// Sends a menu a message that carries an input event.
void PostMenuEvent116eca0(const BSFixedString& a_menuName, Item1172c40* a_event);  // callee at 0x116eca0

// The path of the movie's method that lets go of the script object (text not reproduced).
extern const char kReleaseCodeObject18ef440[];
