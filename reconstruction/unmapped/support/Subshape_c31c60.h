// Source exposure: mixed (the pinned image listing, RTTI, community declarations and CrashLogger and 2013 linker map names through included project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Subshape_c31c60, Container, ShapeList, ContactSink, Cache, Add, Child: GUESS(low) STANDIN; map contact features to child shapes
// hkpShape, hkpShapeBuffer, hkpCdBody: from bshavok/hkpShapeCollection_b495b0.h and includes, labelled there
// key, features, countA, countB, children, manager, rejected, input, output, point, cache, first, second, a, b, childA, childB, buffer, i, list, kListType, kRejected: GUESS(low)
#pragma once

#include "bshavok/hkpShapeCollection_b495b0.h"

struct Subshape_c31c60
{
    static constexpr int kListType = 0x17;
    static constexpr unsigned short kRejected = 0xffff;

    struct Container
    {
        virtual ~Container();
        virtual void Unk01();
        virtual void Unk02();
        virtual void Unk03();
        virtual void Unk04();
        virtual const hkpShape* Child(unsigned int key, hkpShapeBuffer& buffer) const;
    };

    struct ShapeList : hkpShape
    {
        unsigned char unk20[8];
        Container children;
    };

    struct Cache
    {
        unsigned short features[4];
        unsigned char countA;
        unsigned char countB;
    };

    struct ContactSink
    {
        virtual ~ContactSink();
        virtual void Unk01();
        virtual void Unk02();
        virtual unsigned short Add(const hkpCdBody& a, const hkpCdBody& b, const void* input, void* output, const Cache* cache, const void* point);
    };

    unsigned char unk00[0x18];
    ContactSink* manager;
    bool rejected;

    unsigned short Add(const hkpCdBody& first, const hkpCdBody& second, const void* input, void* output, const Cache* cache, const void* point);
};
