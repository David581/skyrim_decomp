// Source exposure: mixed (the pinned image listing, CrashLogger and sibling declarations through included project headers).
// Code origin: reconstructed from the pinned image listing and the project's related pair dispatcher.
// Adapted bodies: transformed body workspace pattern from bshavok/FreeFunction_c05c10.cpp (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// ChildDispatch_ca06b0, Record, Keys, Body, Children, Filter, Agent, Table, Options, FilterRef, Dispatch, Prepare, AcceptPair, AcceptOne, GetChild: GUESS(low) STANDIN; collision filtering for shape collections
// SetChild, owner, child, childKey, Slot0, Slot1, Slot2, Slot3, Slot4, first, second, kind, type, length, keys, shape, key, motion, parent, table, filter, test, slots: GUESS(low)
// update, destroy, unk00, unk02, unk20, unk08, unk30, index, a, b, childrenA, childrenB, input, manager, context: GUESS(low)
// record, data, callback, left, right, bufferA, bufferB, shapeA, shapeB, bodyA, bodyB, count, storageA, storageB, motionA, motionB, op: GUESS(low)
// hkBool: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); via bshavok/hkBool.h
// hkBool: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); via bshavok/hkBool.h
#pragma once

#include "bshavok/hkBool.h"
#include <cstddef>

struct ChildDispatch_ca06b0
{
    struct Keys
    {
        unsigned first;
        unsigned second;
    };

    struct Record
    {
        unsigned char kind;
        unsigned char type;
        unsigned char unk02;
        unsigned char length;
        Keys keys;
    };

    struct Body
    {
        const void* shape;
        unsigned key;
        const void* motion;
        const Body* parent;

        // A child keeps the parent's motion until a local transform is applied.
        void SetChild(const Body* owner, const void* child, unsigned childKey)
        {
            parent = owner;
            motion = owner->motion;
            shape = child;
            key = childKey;
        }
    };

    struct Children
    {
        virtual void Slot0();
        virtual void Slot1();
        virtual void Slot2();
        virtual void Slot3();
        virtual void Slot4();
        virtual const void* GetChild(unsigned key, void*) const;  // 05
    };

    struct Options;
    struct Table;
    struct Filter
    {
        virtual hkBool AcceptPair(const Options&, const Body&, const Body&, const Children&, const Children&, unsigned, unsigned) const;  // 00
        virtual hkBool AcceptOne(const Options&, const Body&, const Body&, const Children&, unsigned) const;  // 01
    };

    struct FilterRef
    {
        char unk00[0x18];
        Filter test;
    };

    struct Agent
    {
        void (*destroy)(Record&, void*, void*, void*, Table*);
        char unk08[0x20];
        void (*update)(Record&, void*, const Body*, const Body*, const Options*, void*, void*);
        char unk30[0x60];
    };
    static_assert(sizeof(Agent) == 0x90, "agent stride");

    struct Table
    {
        char unk00[0x1cc8];
        Agent slots[256];
    };

    struct Options
    {
        Table* table;
        char unk08[0x10];
        FilterRef* filter;
    };

    static const Body* Prepare(const Body&, Body*, void*, int, unsigned char&);  // callee at 0xc07230
    Record* Dispatch(Record& record, void* data);

    const Body* a;
    const Body* b;
    const Children* childrenA;
    const Children* childrenB;
    const Options* input;
    void* manager;
    void* context;
};
