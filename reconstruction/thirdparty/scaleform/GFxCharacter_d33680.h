// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and declarations only; no Scaleform SDK source was used; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxCharacter, GMatrix2D, data, GRect, left, top, right, bottom: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxCharacter::Functiond33680, GetBounds (slot 0D), Slot01 to Slot0C, GMatrix2D::Identity, BoundsMapperd33680, BoundsMapperd33680::Functiond00cb0, BoundsMapperd33680::Map: GUESS(low); the image carries no RTTI for these classes
// g_identityMatrix20cce50: GUESS(low); writable data holding the identity transform
#pragma once

template <class T>
struct GRect
{
    T left;
    T top;
    T right;
    T bottom;
};
using GRectF = GRect<float>;

struct GMatrix2D
{
    float data[2][3];
};

extern GMatrix2D g_identityMatrix20cce50;

// The object whose Functiond00cb0 receives the bounds; its class is not identified.
class BoundsMapperd33680
{
public:
    void Functiond00cb0(GRectF& result, const GRectF& bounds, bool flag);

    // Value-returning form of Functiond00cb0 that starts from an empty rectangle.
    GRectF Map(const GRectF& bounds, bool flag)
    {
        GRectF result = {};
        Functiond00cb0(result, bounds, flag);
        return result;
    }
};

class GFxCharacter
{
public:
    virtual ~GFxCharacter();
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
    virtual GRectF GetBounds(const GMatrix2D& transform);  // 0D

    // Takes the untransformed bounds of the character through the mapper's Functiond00cb0.
    GRectF Functiond33680(BoundsMapperd33680* mapper, bool flag);  // compared: 0xd33680
};
