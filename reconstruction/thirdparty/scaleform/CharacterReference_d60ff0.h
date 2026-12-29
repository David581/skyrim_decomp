// Source exposure: mixed (a CrashLogger PDB name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CharacterReference_d60ff0, DisplayCharacter_d60ff0, Character_d60ff0, CharacterMatrix_d60ff0, GetBounds, GetBoundsIn, GetCharacter, ToDisplayCharacter_d14810, ObjectPart_d60ff0, EnclosingBounds, Set, a_source, EncloseTransform_d035f0: GUESS(low) STANDIN
// Slot00 through Slot3C, unk000, unk008, unk098, matrix058, unk120, movieRoot118, handle330, character, matrix, identity, a_matrix, a_rect, a_result, a_movieRoot, a_handle, result, bounds: GUESS(low)
// ResolveCharacter_d37030: CRASHLOGGER_PDB(59818@2026.10.24); as in GFxASCharacter_d37030.h
// Rect_d53e20: from unmapped/support/MovieRoot_d53e20.h, labelled there; Matrix2D_d53d10: from GFxMovieRoot_d53d10.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/MovieRoot_d53e20.h"

// The matrix of GFxMovieRoot_d53d10.h with the function for rectangles; it starts as the identity.
struct CharacterMatrix_d60ff0 : Matrix2D_d53d10
{
    // Takes over the six numbers of another matrix.
    void Set(const Matrix2D_d53d10& a_source)
    {
        row0[0] = a_source.row0[0];
        row0[1] = a_source.row0[1];
        row0[2] = a_source.row0[2];
        row1[0] = a_source.row1[0];
        row1[1] = a_source.row1[1];
        row1[2] = a_source.row1[2];
    }

    // Gives the smallest rectangle that holds the transformed one.
    Rect_d53e20 EnclosingBounds(const Rect_d53e20& a_rect) const
    {
        Rect_d53e20 result;
        EncloseTransform_d035f0(&result, a_rect);
        return result;
    }

    void EncloseTransform_d035f0(Rect_d53e20* a_result, const Rect_d53e20& a_rect) const;  // callee at 0xd035f0
};

// What is shown for a character. Partial view.
class DisplayCharacter_d60ff0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual Rect_d53e20 GetBounds() const;  // 3D

    std::uint8_t    unk008[0x50];  // 008
    Matrix2D_d53d10 matrix058;     // 058
};
static_assert(offsetof(DisplayCharacter_d60ff0, matrix058) == 0x58, "DisplayCharacter_d60ff0::matrix058 offset");

struct ObjectPart_d60ff0
{
    DisplayCharacter_d60ff0* ToDisplayCharacter_d14810();  // callee at 0xd14810
};

struct Character_d60ff0
{
    std::uint8_t      unk000[0x98];  // 000
    ObjectPart_d60ff0 unk098;        // 098
};

Character_d60ff0* ResolveCharacter_d37030(void* a_handle, void* a_movieRoot);  // callee at 0xd37030

// Refers to another character by a handle. Partial view.
class CharacterReference_d60ff0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual Rect_d53e20 GetBoundsIn(const Matrix2D_d53d10& a_matrix) const;  // 0D

    // The bounds of the other character, in the space that it is placed in; without one, the object's own bounds.
    Rect_d53e20 GetBounds() const;  // compared: 0xd60ff0

    // The character that the handle stands for, or null.
    DisplayCharacter_d60ff0* GetCharacter() const
    {
        if (handle330) {
            if (Character_d60ff0* const character = ResolveCharacter_d37030(handle330, movieRoot118)) {
                return character->unk098.ToDisplayCharacter_d14810();
            }
        }
        return nullptr;
    }

    std::uint8_t unk008[0x110];  // 008
    void*        movieRoot118;   // 118
    std::uint8_t unk120[0x210];  // 120
    void*        handle330;      // 330
};
static_assert(offsetof(CharacterReference_d60ff0, movieRoot118) == 0x118, "CharacterReference_d60ff0::movieRoot118 offset");
static_assert(offsetof(CharacterReference_d60ff0, handle330) == 0x330, "CharacterReference_d60ff0::handle330 offset");
