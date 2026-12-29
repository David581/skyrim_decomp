// Source exposure: mixed (community headers through the included headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the manager and the movie it works for follow the merged GFxIMEManager_dd35a0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxIMEManager, GFxEditTextCharacter: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views
// GFxIMEManager::StartComposition, ActiveMovieHolder, m_activeMovieHolder, movie, field, insertPosition: GUESS(low)
// Unk_58, Unk_59, Unk_5A, Unk_5B, Unk_5C, Unk_5D, Unk_5F, Unk_62, Unk_63, Unk_65, ReplaceRange, StartCompositionText, a_text, a_begin, a_end, a_length: GUESS(low); virtual slots, named after what their callers here do with them
// GFxEditTextCharacter::SetSelection, GFxEditTextCharacter::GetBeginIndex, GFxEditTextCharacter::GetEndIndex: GUESS(low); as in the merged GFxEditTextCharacter_d89370.h
// kEmptyWideText1a273a8, focused, textField: GUESS(low)
// GFxState, GFxMovieRoot, GFxASCharacter, GFxCharacter, GPtr: from thirdparty/scaleform/GFxState.h and thirdparty/scaleform/MovieActionQueue_d45490.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxState.h"
#include "MovieActionQueue_d45490.h"

extern const wchar_t kEmptyWideText1a273a8[];  // data at 0x1a273a8

// A character with text that the user can edit. Declared again because the merged GFxIMEManager_dd35a0.h gives slots
// 0x5E, 0x60, 0x61 and 0x64 neither parameters nor results, and stops at slot 0x65; GFxEditTextCharacter_d89370.h ends at slot 0x61.
class GFxEditTextCharacter : public GFxASCharacter
{
public:
    virtual void          Unk_58(void);                                            // 58
    virtual void          Unk_59(void);                                            // 59
    virtual void          Unk_5A(void);                                            // 5A
    virtual void          Unk_5B(void);                                            // 5B
    virtual void          Unk_5C(void);                                            // 5C
    virtual void          Unk_5D(void);                                            // 5D
    virtual void          SetSelection(std::int64_t a_begin, std::int64_t a_end);  // 5E
    virtual void          Unk_5F(void);                                            // 5F
    virtual std::uint64_t GetBeginIndex();                                         // 60
    virtual std::uint64_t GetEndIndex();                                           // 61
    virtual void          Unk_62(void);                                            // 62
    virtual void          Unk_63(void);                                            // 63
    // guess: puts a text in the place of the characters between two positions.
    virtual void ReplaceRange(const wchar_t* a_text, std::uint64_t a_begin, std::uint64_t a_end, std::size_t a_length);  // 64
    virtual bool Unk_65(void);            // 65
    virtual void StartCompositionText();  // 66, presumably readies the field for a text that is being composed
};

// Shows the window in which a player composes a text. Declared again because the merged GFxIMEManager_dd35a0.h keeps the
// text field as an object without the functions called here.
class GFxIMEManager : public GFxState
{
public:
    // The movie whose text is edited, and where in it. Only the first members are declared.
    struct ActiveMovieHolder
    {
        GFxMovieRoot*              movie;           // 00; not counted
        GPtr<GFxEditTextCharacter> field;           // 08
        std::uint64_t              insertPosition;  // 10
    };

    void StartComposition();  // compared: 0xdd5f30

    ActiveMovieHolder* m_activeMovieHolder;  // 18
};
static_assert(offsetof(GFxIMEManager, m_activeMovieHolder) == 0x18, "GFxIMEManager::m_activeMovieHolder offset");
