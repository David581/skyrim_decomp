// Source exposure: mixed (the pinned image listing; the included headers, which name their own sources).
// Code origin: original reconstruction from the pinned image listing, except the holder's release and share, which follow CollectedPtr of the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionda9060, RectangleObject_da9060, InterfaceView_da9060, RectanglePtr_da9060, Slot00 to Slot0F, IsBuiltinPrototype, Share, Adopt, object: GUESS(low) STANDIN
// GASRectangleObject, GASFnCall, GASValue, GASEnvironment, GASObjectInterface, CollectedPtr: from the included headers, labelled there
#pragma once

#include "../../thirdparty/scaleform/GASRectangleProto_da5ec0.h"

// The rectangle object with its constructor.
class RectangleObject_da9060 : public GASRectangleObject
{
public:
    explicit RectangleObject_da9060(GASEnvironment* a_env);  // callee at 0xda7eb0
};
static_assert(sizeof(RectangleObject_da9060) == 0x68, "RectangleObject_da9060 size");

// The table of an object interface up to the slot that tells a built-in prototype apart.
class InterfaceView_da9060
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
    virtual bool IsBuiltinPrototype() const;  // 10
};

// Holds one reference to the rectangle that is filled in. CollectedPtr has no way to take over a new object after it is made.
class RectanglePtr_da9060
{
public:
    RectanglePtr_da9060() : object(nullptr) {}

    ~RectanglePtr_da9060()
    {
        if (object) {
            object->Release();
        }
    }

    // Shares an object that already has an owner.
    void Share(GASRectangleObject* a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
        object = a_object;
    }

    // Takes over the reference that a new object starts with.
    void Adopt(GASRectangleObject* a_object) { object = a_object; }

    GASRectangleObject* object;  // 00
};

void Functionda9060(const GASFnCall& a_call);  // compared: 0xda9060
