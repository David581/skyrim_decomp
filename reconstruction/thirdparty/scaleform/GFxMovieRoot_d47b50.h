// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; through the included headers, the sources named there).
// Code origin: declarations follow the merged views of the movie and the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SetFocusWithEvents, focusGroups, controllerGroups, flags, lastFocused, modalClip, lastFocusKeyCode, focusRectShown, ApplyFocusMoveEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// ProcessFocusKeyInfo, pFocusGroup, CurFocused, ManualFocus, InclFocusEnabled, GetModalClip, CurFocusIdx, Prev_aRect, PrevKeyCode, KeyboardIndex, Initialized, LastFocusedRect, TabableArrayValid, FocusMovedByKeyboard: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GFxMovieRoot_d47b50, GFxMovieRoot_d47b50WeakRef, GFxMovieRoot_d47b50FocusGroup, kFocusRectChanged, focusGroupCount, unk00, unk01, unk3A, unk4D, unk0000, unk0050, unk25E4, a_character, a_unk2, a_controller, a_method: GUESS(low)
// GFxMovieRoot_d51eb0Character, GetObjectType, kTextFieldType, GFxMovieRoot_d51eb0WeakRef, GFxMovieRoot_d51eb0TabArray, GFxMovieRoot_d51eb0Handle, tabables, data, size, object, GPtr, _ptr, GRectF, SetRect, left, top, right, bottom: from the included headers, labelled there
// Partial views: GFxMovieRoot_d47b50
// levels, levelCount: CRASHLOGGER_PDB(59818@2026.10.24)
// a_root, TabableArrayWithFocusEnabled, ClearTabOrder: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "thirdparty/scaleform/GFxMovieRoot_d51eb0.h"
#include "thirdparty/scaleform/GPtr.h"
#include "thirdparty/scaleform/GRectF.h"

// The merged weak reference, with the conversion that this function calls out of line. It does the work of the
// merged Get, which is an inline body there: like it, it lets the proxy of a dead character go.
struct GFxMovieRoot_d47b50WeakRef : GFxMovieRoot_d51eb0WeakRef
{
    // An owner of the character; empty when the character is gone.
    operator GPtr<GFxMovieRoot_d51eb0Character>();  // callee at 0xd405a0
};

class GFxMovieRoot;

// The character that a handle stands for, or null; the lookup of GFxMovieRoot_d51eb0.h for this view of the movie.
GFxMovieRoot_d51eb0Character* ResolveCharacter_d37030(GFxMovieRoot_d51eb0Handle* a_handle, GFxMovieRoot* a_root);  // callee at 0xd37030

// The merged focus group, with the rectangle of the last focus declared as well.
struct GFxMovieRoot_d47b50FocusGroup
{
    static constexpr std::uint8_t TabableArrayValid = 1;
    static constexpr std::uint8_t TabableArrayWithFocusEnabled = 2;

    // Empties the tab order when it is in date; merged as Entryd50b60::Release in GFxMovieRoot_d50b60.h.
    void ClearTabOrder();  // callee at 0xd50b60

    // The character of the modal clip, or an empty reference; in GFxMovieRoot_d4aa40.h.
    inline GFxMovieRoot_d51eb0Ref<GFxMovieRoot_d51eb0Character> GetModalClip(GFxMovieRoot* a_root) const;

    std::uint8_t                flags;             // 00
    std::uint8_t                unk01[7];          // 01
    GFxMovieRoot_d51eb0TabArray tabables;          // 08
    GFxMovieRoot_d47b50WeakRef  lastFocused;       // 28
    GFxMovieRoot_d51eb0Handle*  modalClip;         // 30
    std::uint16_t               lastFocusKeyCode;  // 38
    std::uint8_t                unk3A[2];          // 3A
    GRectF                      LastFocusedRect;   // 3C
    bool                        focusRectShown;    // 4C
    std::uint8_t                unk4D[3];          // 4D
};
static_assert(sizeof(GFxMovieRoot_d47b50FocusGroup) == 0x50, "GFxMovieRoot_d47b50FocusGroup size");

// What was worked out for a key that moves the focus. The merged GFxFocusKeyInfo has one 32-bit member at 0x24;
// here that place holds a key code and a keyboard index.
struct ProcessFocusKeyInfo
{
    GFxMovieRoot_d47b50FocusGroup*                       pFocusGroup;       // 00
    GFxMovieRoot_d51eb0Ref<GFxMovieRoot_d51eb0Character> CurFocused;        // 08
    std::int32_t                                         CurFocusIdx;       // 10
    GRectF                                               Prev_aRect;        // 14
    std::uint16_t                                        PrevKeyCode;       // 24
    std::uint8_t                                         KeyboardIndex;     // 26
    bool                                                 ManualFocus;       // 27
    bool                                                 InclFocusEnabled;  // 28
    bool                                                 Initialized;       // 29
};
static_assert(offsetof(ProcessFocusKeyInfo, Initialized) == 0x29, "ProcessFocusKeyInfo::Initialized offset");

// A partial view of the movie: its levels, its flags and its focus groups.
class GFxMovieRoot_d47b50
{
public:
    static constexpr std::uint32_t kFocusRectChanged = 0x400;
    static constexpr std::uint32_t FocusMovedByKeyboard = 2;

    // Moves the focus to the object that was chosen for the key.
    void ApplyFocusMoveEvent(const ProcessFocusKeyInfo* pfocusInfo);  // compared: 0xd47b50

    void SetFocusWithEvents(GFxMovieRoot_d51eb0Character* a_character, std::uint32_t a_unk2, std::uint32_t a_controller,
        std::uint32_t a_method);  // callee at 0xd4f710

    std::uint8_t                  unk0000[0x40];         // 0000
    GFxMovieRoot_d51eb0Level*     levels;                // 0040
    std::uint64_t                 levelCount;            // 0048
    std::uint8_t                  unk0050[0x2590];       // 0050
    std::uint32_t                 flags;                 // 25E0
    std::uint8_t                  unk25E4[0x64];         // 25E4
    GFxMovieRoot_d47b50FocusGroup focusGroups[16];       // 2648
    std::uint32_t                 focusGroupCount;       // 2B48
    std::uint8_t                  controllerGroups[16];  // 2B4C
};
static_assert(offsetof(GFxMovieRoot_d47b50, focusGroups) == 0x2648, "GFxMovieRoot_d47b50::focusGroups offset");
static_assert(offsetof(GFxMovieRoot_d47b50, controllerGroups) == 0x2B4C, "GFxMovieRoot_d47b50::controllerGroups offset");
