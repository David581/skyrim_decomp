// Source exposure: mixed (the pinned image listing, RTTI, community declarations and CrashLogger names through included project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EaseContacts_c422a0, Step, World, Body, Contact, Manager, Pair, Link, TimeStep, Point, Keys, Kind, Remove: GUESS(low) STANDIN; temporary penetration adjustment
// hkArray, hkHeapArray, ClearAndDeallocate: from bshavok/hkHeapArray_b96a60.h and includes, labelled there
// action, key, keys, distance, manager, pair, world, depth, links, dt, body, duration, multiplier, offset, adjustContacts, initialFactor, elapsed, target, step, start, factor, i, j, point: GUESS(low)
#pragma once

#include "bshavok/hkHeapArray_b96a60.h"

struct EaseContacts_c422a0
{
    struct World
    {
        void Remove(EaseContacts_c422a0* action);  // callee at 0xb55e20
    };

    struct Contact
    {
        unsigned char unk00[0x1c];
        float distance;
    };

    struct Manager
    {
        virtual ~Manager();
        virtual void Unk01();
        virtual void Unk02();
        virtual void Unk03();
        virtual void Unk04();
        virtual void Unk05();
        virtual void Unk06();
        virtual void Unk07();
        virtual void Unk08();
        virtual void Unk09();
        virtual void Unk0A();
        virtual Contact* Point(unsigned short key);
        virtual void Keys(hkArray<unsigned short>& keys);
        virtual int Kind();
    };

    struct Pair
    {
        unsigned char unk00[8];
        Manager* manager;
    };

    struct Link
    {
        Pair* pair;
        unsigned char unk08[8];
    };

    struct Body
    {
        unsigned char unk00[0x10];
        World* world;
        unsigned char unk18[0x70];
        float depth;
        unsigned char unk8C[4];
        hkArray<Link> links;
    };

    struct TimeStep
    {
        unsigned char unk00[8];
        float dt;
    };

    unsigned char unk00[0x30];
    Body* body;
    float duration;
    float multiplier;
    float offset;
    bool adjustContacts;
    float initialFactor;
    float elapsed;
    float target;

    void Step(const TimeStep& step);
};
