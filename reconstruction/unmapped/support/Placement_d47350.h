// Source exposure: mixed (pinned image listing and merged community, symbol and CrashLogger declarations).
// Code origin: original reconstruction following thirdparty/scaleform/GFxPlaceObject_d47580.h and GASFnCall_d0c840.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Placement_d47350, PlacementSprite_d47350: GUESS(low) STANDIN
// Action, kAdd, kMove, kReplace, buffer, cxform, matrix, ratio, clipDepth, flags, initEvents, name, action, GetTimelineHost, Add, Move, Replace: GUESS(low)
// PlaceBuffer_d47580, Cxform_d47580, Matrix2D_d47580: from thirdparty/scaleform/GFxPlaceObject_d47580.h, labelled there
// ASConstString, GASEnvironment, g_globalHeap3275ae0: from thirdparty/scaleform/GASFnCall_d0c840.h, labelled there
#pragma once

#include "../../thirdparty/scaleform/GFxPlaceObject_d47580.h"
#include "../../thirdparty/scaleform/GASFnCall_d0c840.h"

struct Placement_d47350
{
    PlaceBuffer_d47580 buffer;
    Cxform_d47580 cxform;
    Matrix2D_d47580 matrix;
    float ratio;
    unsigned clipDepth;
    std::uint64_t flags;
    void* initEvents;
    const char* name;
    enum Action { kAdd, kMove, kReplace } action;
    std::uint64_t unk78;

    // Set the placement defaults before the tag supplies its fields.
    Placement_d47350()
    {
        flags = 0x40000;
        ratio = 0.0f;
        clipDepth = 0;
    }

    // Release the temporary placement data after dispatch.
    ~Placement_d47350() { g_globalHeap3275ae0->Free(buffer.allocPtr); }
};
static_assert(offsetof(Placement_d47350, action) == 0x70, "action offset");

struct PlacementSprite_d47350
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
    virtual GASEnvironment* GetTimelineHost();

    void Add(const Placement_d47350*, const ASConstString&, void*, void*, int, unsigned, void*, void*);  // callee at 0xd5b9b0
    void Move(const Placement_d47350*);  // callee at 0xd63650
    void Replace(const Placement_d47350*, const ASConstString&);  // callee at 0xd651f0
};
