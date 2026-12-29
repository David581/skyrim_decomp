// Source exposure: mixed (the pinned image listing; through the included header: community declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SpecialKeysStated95000, states, kPressed, EditorKitd95000, DocViewd95000, CharacterBased95000: GUESS(low)
// EditTextDefd95000, definition: GUESS(low)
// Characterd95000: STANDIN GUESS(low)
// GFxEditTextCharacter: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// IsReadOnly, IsSelectable, IsOverwriteMode, HandleKeyDown, HandleKeyUp, InsertCharacter, flags, editorKit: GUESS(low)
// document, unk10, unkB0, unk00, unk008, SetOverwriteMode, Functiond95000, kInsertKey, a_fn, a_code, a_state, a_overwrite: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D: GUESS(low)
// Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B: GUESS(low)
// Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29: GUESS(low)
// Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, Slot33, Slot34, Slot35, Slot36, Slot37: GUESS(low)
// Slot38, Slot39, Slot3A, Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43, Slot44, Slot45: GUESS(low)
// Slot46, Slot47, Slot48, Slot49, Slot4A, Slot4B, Slot4C, Slot4D, Slot4E, Slot4F, Slot50, Slot51, Slot52, Slot53: GUESS(low)
// Slot54, Slot55, Slot56, Slot57, Slot58, Slot59, Slot5A, Slot5B, Slot5C, Slot5D, Slot5E, Slot5F, Slot60, Slot61: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASFnCall_d0c840.h"

// Which of the modifier keys are held, with a bit saying that the state is given.
struct SpecialKeysStated95000
{
    static constexpr std::uint8_t kPressed = 0x80;

    explicit SpecialKeysStated95000(std::uint8_t a_states) : states(a_states | kPressed) {}

    std::uint8_t states;  // 00
};

// The editing state of a text field.
class EditorKitd95000
{
public:
    void HandleKeyDown(std::uint32_t a_code, const SpecialKeysStated95000& a_state);  // callee at 0xe52460
    void HandleKeyUp(std::uint32_t a_code, const SpecialKeysStated95000& a_state);    // callee at 0xe52c20
    void InsertCharacter(std::uint32_t a_code);                                   // callee at 0xe522a0

    // Whether the text can not be changed.
    bool IsReadOnly() const { return flags & 1; }

    // Whether the text can be selected.
    bool IsSelectable() const { return (flags >> 1) & 1; }

    // Whether typing replaces the characters behind the cursor.
    bool IsOverwriteMode() const { return (flags >> 7) & 1; }

    std::uint8_t  unk00[0x88];  // 00
    std::uint16_t flags;        // 88
};
static_assert(offsetof(EditorKitd95000, flags) == 0x88, "EditorKitd95000::flags offset");

// The document of a text field.
class DocViewd95000
{
public:
    std::uint8_t     unk00[0x180];  // 000
    EditorKitd95000* editorKit;     // 180
};
static_assert(offsetof(DocViewd95000, editorKit) == 0x180, "DocViewd95000::editorKit offset");

// What the file says about a text field.
class EditTextDefd95000
{
public:
    // Whether the file keeps the text from being changed.
    bool IsReadOnly() const { return (flags >> 3) & 1; }

    // Whether the file lets the text be selected.
    bool IsSelectable() const { return (flags >> 5) & 1; }

    std::uint8_t  unk00[0x70];  // 00
    std::uint16_t flags;        // 70
};
static_assert(offsetof(EditTextDefd95000, flags) == 0x70, "EditTextDefd95000::flags offset");

// What everything on the stage has in common. Partial view.
class CharacterBased95000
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
    virtual void Slot15();  // 15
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
    virtual void Slot44();  // 44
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

    std::uint64_t unk008[0x12];  // 08
};
static_assert(sizeof(CharacterBased95000) == 0x98, "CharacterBased95000 size");

// Something on the stage that scripts can use as an object.
class Characterd95000 :
    public CharacterBased95000,  // 00
    public GASObjectInterface    // 98
{
};

// An editable text field.
class GFxEditTextCharacter : public Characterd95000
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
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void SetOverwriteMode(bool a_overwrite);  // 62

    // Whether the text can not be changed: as the editor kit says, without one as the file says.
    bool IsReadOnly() const
    {
        const EditorKitd95000* editorKit = document->editorKit;
        return editorKit ? editorKit->IsReadOnly() : definition->IsReadOnly();
    }

    // Whether the text can be selected: as the editor kit says, without one as the file says.
    bool IsSelectable() const
    {
        const EditorKitd95000* editorKit = document->editorKit;
        return editorKit ? editorKit->IsSelectable() : definition->IsSelectable();
    }

    // Whether typing replaces characters; not while the field has no editor kit.
    bool IsOverwriteMode() const
    {
        const EditorKitd95000* editorKit = document->editorKit;
        if (editorKit) {
            return editorKit->IsOverwriteMode();
        }
        return false;
    }

    std::uint8_t       unkB0[0x110 - sizeof(Characterd95000)];  // B0
    EditTextDefd95000* definition;                              // 110
    DocViewd95000*     document;                                // 118
};
static_assert(offsetof(GFxEditTextCharacter, document) == 0x118, "GFxEditTextCharacter::document offset");

// The code of the key that turns overwrite mode on and off, Insert.
constexpr std::uint32_t kInsertKey = 0x2D;

// Plays one key event of a text field: press, release or typed character.
void Functiond95000(const GASFnCall& a_fn);  // compared: 0xd95000
