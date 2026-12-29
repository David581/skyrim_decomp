// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxASCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxSprite, GetScale9Grid, PropagateScale9GridExists, HasScale9GridFlag, SetScale9GridFlag, vslot_NN, gap008, gap098, gap0F0, flags96, children, childCount, kScale9GridFlag, exists, flags, hasGrid, index, count, child: GUESS(low); the scale-nine grid reading rests on the d66c10 unit, which sets this flag with the sprite's grid rectangle
// GFxASCharacter::matrix: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged header GFxASCharacter_d31c00.h
// GetBounds, CreateScale9Transform, parent, gap038, gap070, a_matrix, a_scale: GUESS(low); RectDed7a0, MatrixDed7a0, GridTransformDed7a0: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/GridTransformDed7a0.h"

class GFxASCharacter
{
public:
    static constexpr std::uint16_t kScale9GridFlag = 0x1;

    virtual void vslot_00();
    virtual void vslot_01();
    virtual void vslot_02();
    virtual void vslot_03();
    virtual void vslot_04();
    virtual void vslot_05();
    virtual void vslot_06();
    virtual void vslot_07();
    virtual void vslot_08();
    virtual void vslot_09();
    virtual void vslot_0A();
    virtual void vslot_0B();
    virtual void vslot_0C();
    virtual void vslot_0D();
    virtual void vslot_0E();
    virtual void vslot_0F();
    // Slot 0x10: the limits of this character's shape under a matrix.
    virtual RectDed7a0 GetBounds(const MatrixDed7a0& a_matrix) const;
    virtual void vslot_11();
    virtual void vslot_12();
    // Slot 0x13: this character's scale-nine grid, or null.
    virtual RectDed7a0* GetScale9Grid() const;
    // Slot 0x14: recomputes the scale-nine grid flag of the children.
    virtual void PropagateScale9GridExists();

    bool HasScale9GridFlag() const { return (flags96 & kScale9GridFlag) != 0; }

    void SetScale9GridFlag(bool exists)
    {
        const std::uint16_t flags = flags96;
        flags96 = exists ? static_cast<std::uint16_t>(flags | kScale9GridFlag) : static_cast<std::uint16_t>(flags & ~kScale9GridFlag);
    }

    // The transform of the nearest parent with a scale-nine grid, or null without one.
    GridTransformDed7a0* CreateScale9Transform(float a_scale);  // compared: 0xd31ec0

    std::uint8_t gap008[0x28];
    // 30
    GFxASCharacter* parent;
    std::uint8_t gap038[0x20];
    // 58
    MatrixDed7a0 matrix;
    std::uint8_t gap070[0x26];
    // 96
    std::uint16_t flags96;
    std::uint8_t gap098[0x58];
};
static_assert(0x30 == offsetof(GFxASCharacter, parent), "character parent");
static_assert(0x58 == offsetof(GFxASCharacter, matrix), "character matrix");
static_assert(0x96 == offsetof(GFxASCharacter, flags96), "character flags");

class GFxSprite : public GFxASCharacter
{
public:
    // Does nothing when this sprite has a grid of its own but not the flag; otherwise every child takes the flag as
    // set when this sprite has the flag or a grid, and then runs the same update on its own children.
    void PropagateScale9GridExists() override;

    std::uint8_t gap0F0[0x38];
    // 128
    GFxASCharacter** children;
    // 130
    std::size_t childCount;
};
static_assert(0x128 == offsetof(GFxSprite, children), "display list");
