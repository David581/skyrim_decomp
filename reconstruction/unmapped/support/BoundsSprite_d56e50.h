// Source exposure: mixed (pinned image listing and merged community, symbol and CrashLogger declarations).
// Code origin: original reconstruction following CharacterReference_d60ff0.h and GASFnCall_d0c840.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BoundsSprite_d56e50, BoundsMatrix_d56e50, ObjectPart_d56e50: GUESS(low) STANDIN
// GFxASCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WorldMatrix, world, TransformBounds, SetInverse, GetBounds, GetRect, GetWorldMatrix, GetTarget, GetSprite, objectPart: GUESS(low)
// GASFnCall: from thirdparty/scaleform/GASFnCall_d0c840.h, labelled there
// Rect_d53e20, Matrix2D_d53d10: from MovieRoot_d53e20.h and its includes, labelled there
#pragma once

#include "../../thirdparty/scaleform/GASFnCall_d0c840.h"
#include "MovieRoot_d53e20.h"

struct BoundsMatrix_d56e50 : Matrix2D_d53d10
{
    void SetInverse(const Matrix2D_d53d10&);  // callee at 0xd03ac0
    void TransformBounds(Rect_d53e20*, const Rect_d53e20&) const;  // callee at 0xd035f0
};

struct BoundsSprite_d56e50
{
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
    virtual Rect_d53e20 GetBounds(const Matrix2D_d53d10&) const;
    virtual void Slot0E();
    virtual void Slot0F();
    virtual Rect_d53e20 GetRect(const Matrix2D_d53d10&) const;

    void GetWorldMatrix(Matrix2D_d53d10*) const;  // callee at 0xd35960
    // Obtain the current local-to-world transformation.
    Matrix2D_d53d10 WorldMatrix() const
    {
        Matrix2D_d53d10 world;
        GetWorldMatrix(&world);
        return world;
    }

    static GFxASCharacter* GetTarget(const GASFnCall&);  // callee at 0xd606c0
};

struct ObjectPart_d56e50
{
    BoundsSprite_d56e50* GetSprite();  // callee at 0xd14810
};

class GFxASCharacter : public BoundsSprite_d56e50
{
public:
    std::uint8_t unk08[0x90];
    ObjectPart_d56e50 objectPart;
};
static_assert(offsetof(GFxASCharacter, objectPart) == 0x98, "script interface offset");
