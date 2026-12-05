// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and declarations only; no Scaleform SDK source was used; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASObjectInterface, GASRefCountBase, GFxMovieRoot, refCount, unk08, unk18, unk38: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASObject::GASObject: GUESS(low); the class GASObject itself is declared by CommonLibSSE-NG, its collector constructor is a guess
// GASGlobalObject, GASGlobalObject::GASGlobalObject, movieRoot, GASRefCountCollector, collector, GFxMovieRoot::asSupport, ASSupportd1c3d0: GUESS(low); the image carries no RTTI for these classes
// Slot00, Slot01, Inner, unk00, unk10, unk28, unk000: GUESS(low)
#pragma once

#include <cstdint>

class GASRefCountCollector;

class GASRefCountBase
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual ~GASRefCountBase();

    // 08
    void* unk08;
    // 10
    std::uint32_t refCount;
    // 18
    std::uint64_t unk18;
};

class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();

    // 08
    std::uint64_t unk08;
    // 10
    std::uint64_t unk10;
};

class GASObject : public GASRefCountBase, public GASObjectInterface
{
public:
    explicit GASObject(GASRefCountCollector* collector);

    // 38
    std::uint64_t unk38[0x6];
};
static_assert(0x68 == sizeof(GASObject), "object ends where the global object adds its root");

// The object at GFxMovieRoot +0x518; only the path to the collector is known.
struct ASSupportd1c3d0
{
    struct Inner
    {
        // 00
        std::uint8_t unk00[0x18];
        // 18
        GASRefCountCollector* collector;
    };

    // 00
    std::uint8_t unk00[0x28];
    // 28
    Inner* unk28;
};

class GFxMovieRoot
{
public:
    // 000
    std::uint8_t unk000[0x518];
    // 518
    ASSupportd1c3d0* asSupport;
};

class GASGlobalObject : public GASObject
{
public:
    explicit GASGlobalObject(GFxMovieRoot* root);  // compared: 0xd1c3d0

    // 68
    GFxMovieRoot* movieRoot;
};
