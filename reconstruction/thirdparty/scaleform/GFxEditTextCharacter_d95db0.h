// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// EditorKitd95db0, HighlighterOwnerd95db0, DocViewd95db0, StyledTextd95db0, EditTextDefd95db0, GFxASCharacterd95db0: GUESS(low)
// GFxEditTextCharacter, GFxMovieRoot: CRASHLOGGER_PDB(59818@2026.10.24); partial view
// FocusEventType, FocusMovedType, kKillFocus, kSetFocus, kByMouse, IsReadOnly, IsEditable, IsSelectable, SetModes, RestartCursor, HideCursor, ClearHighlight: GUESS(low)
// GetLength, UpdateList, GetMovieRoot, OnFocus, SetSelection, SetDirtyFlag, kRootTextDirty, rootFlags, flags, unk00, unk10, definition, document: GUESS(low)
// styledText, editorKit, controllerIndex, unk160, IsKeepingSelection, IsKeepingHighlight, kWantsUpdate, kNoController, unk008, unk162: GUESS(low)
// a_event, a_other, a_controllerIndex, a_moveType, a_root, a_start, a_end, a_selectable, a_reformat: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D: GUESS(low)
// Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C: GUESS(low)
// Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A: GUESS(low)
// Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, Slot33, Slot34, Slot35, Slot36, Slot37, Slot38: GUESS(low)
// Slot39, Slot3A, Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43, Slot45, Slot46, Slot47: GUESS(low)
// Slot48, Slot49, Slot4A, Slot4B, Slot4C, Slot4D, Slot4E, Slot4F, Slot50, Slot51, Slot52, Slot53, Slot54, Slot55: GUESS(low)
// Slot56, Slot57, Slot58, Slot59, Slot5A, Slot5B, Slot5C, Slot5D: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The root of a movie.
class GFxMovieRoot
{
public:
    static constexpr std::uint32_t kRootTextDirty = 0x400;

    std::uint8_t  unk00[0x25E0];  // 0000
    std::uint32_t rootFlags;      // 25E0
};
static_assert(offsetof(GFxMovieRoot, rootFlags) == 0x25E0, "GFxMovieRoot::rootFlags offset");

// The part of a document that draws highlights.
class HighlighterOwnerd95db0
{
public:
    void ClearHighlight(std::size_t a_start, std::size_t a_end);  // callee at 0xe4fe30
};

// The editing state of a text field.
class EditorKitd95db0
{
public:
    void RestartCursor();                                  // callee at 0xe53120
    void HideCursor();                                     // callee at 0xe52c70
    void SetModes(bool a_selectable, bool a_reformat);     // callee at 0xe534d0

    // Whether the text can not be changed.
    bool IsReadOnly() const { return flags & 1; }

    // Whether the text can be changed.
    bool IsEditable() const { return ~flags & 1; }

    // Whether the text can be selected.
    bool IsSelectable() const { return (flags >> 1) & 1; }

    std::uint8_t            unk00[0x10];  // 00
    HighlighterOwnerd95db0* unk10;        // 10
    std::uint8_t            unk18[0x70];  // 18
    std::uint16_t           flags;        // 88
};
static_assert(offsetof(EditorKitd95db0, flags) == 0x88, "EditorKitd95db0::flags offset");

// The text of a document with its styles.
class StyledTextd95db0
{
public:
    std::size_t GetLength() const;  // callee at 0xe40800
};

// The document of a text field.
class DocViewd95db0
{
public:
    std::uint8_t      unk00[0x10];   // 000
    StyledTextd95db0* styledText;    // 010
    std::uint8_t      unk18[0x168];  // 018
    EditorKitd95db0*  editorKit;     // 180
};
static_assert(offsetof(DocViewd95db0, editorKit) == 0x180, "DocViewd95db0::editorKit offset");

// What the file says about a text field.
class EditTextDefd95db0
{
public:
    // Whether the file keeps the text from being changed.
    bool IsReadOnly() const { return (flags >> 3) & 1; }

    // Whether the file lets the text be selected.
    bool IsSelectable() const { return (flags >> 5) & 1; }

    std::uint8_t  unk00[0x70];  // 00
    std::uint16_t flags;        // 70
};
static_assert(offsetof(EditTextDefd95db0, flags) == 0x70, "EditTextDefd95db0::flags offset");

// The events of the input focus.
enum FocusEventType : std::int32_t
{
    kKillFocus = 0,
    kSetFocus = 1
};

// How the focus was moved.
enum FocusMovedType : std::int32_t
{
    kByMouse = 1
};

// A character that scripts can use. Partial view.
class GFxASCharacterd95db0
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual GFxMovieRoot* GetMovieRoot();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    // Reacts to the character getting or losing the input focus.
    virtual void OnFocus(FocusEventType a_event, GFxASCharacterd95db0* a_other, std::uint32_t a_controllerIndex, FocusMovedType a_moveType);  // 44, callee at 0xd364b0
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E

    std::uint8_t unk008[0x108];  // 008
};

// An editable text field.
class GFxEditTextCharacter : public GFxASCharacterd95db0
{
public:
    // The slots that a text field adds; those after the last one used are left out.
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void SetSelection(std::size_t a_start, std::size_t a_end);  // 5E

    static constexpr std::int32_t  kNoController = -1;
    static constexpr std::uint16_t kWantsUpdate = 0x4000;

    void OnFocus(FocusEventType a_event, GFxASCharacterd95db0* a_other, std::uint32_t a_controllerIndex, FocusMovedType a_moveType) override;  // 44, compared: 0xd95db0
    void UpdateList(GFxMovieRoot* a_root);  // callee at 0xd8be70

    // Whether the text can not be changed: as the editor kit says, without one as the file says.
    bool IsReadOnly() const
    {
        const EditorKitd95db0* editorKit = document->editorKit;
        return editorKit ? editorKit->IsReadOnly() : definition->IsReadOnly();
    }

    // Whether the text can be selected: as the editor kit says, without one as the file says.
    bool IsSelectable() const
    {
        const EditorKitd95db0* editorKit = document->editorKit;
        return editorKit ? editorKit->IsSelectable() : definition->IsSelectable();
    }

    // Whether a gain of focus leaves the selection as it is.
    bool IsKeepingSelection() const { return (unk160 >> 10) & 1; }

    // Whether a loss of focus leaves the highlight as it is.
    bool IsKeepingHighlight() const { return (unk160 >> 9) & 1; }

    // Asks the movie root to draw the movie again.
    void SetDirtyFlag()
    {
        if (GFxMovieRoot* root = GetMovieRoot()) {
            root->rootFlags |= GFxMovieRoot::kRootTextDirty;
        }
    }

    EditTextDefd95db0* definition;           // 110
    DocViewd95db0*     document;             // 118
    std::uint8_t       unk120[0x40];         // 120
    std::uint16_t      unk160;               // 160
    std::uint8_t       unk162[0x4E];         // 162
    std::int32_t       controllerIndex;      // 1B0
};
static_assert(offsetof(GFxEditTextCharacter, definition) == 0x110, "GFxEditTextCharacter::definition offset");
static_assert(offsetof(GFxEditTextCharacter, unk160) == 0x160, "GFxEditTextCharacter::unk160 offset");
static_assert(offsetof(GFxEditTextCharacter, controllerIndex) == 0x1B0, "GFxEditTextCharacter::controllerIndex offset");
