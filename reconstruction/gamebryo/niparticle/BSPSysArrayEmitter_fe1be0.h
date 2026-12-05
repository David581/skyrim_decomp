// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysArrayEmitter, NiPSysVolumeEmitter, NiTArray, NiTMallocInterface, NiPointer, NiAVObject: EXE_RTTI
// NiFreeBlockfe1be0, data, freeIndex, growBy, unk08, emitterObjects: GUESS(low)
// capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nivbset.cpp:447
// Resemblance: NiTArray::~NiTArray resemble the sibling bodies cited on the Sibling source lines (CC0-1.0); those files were not opened, and the helpers were written from the pinned image listing.
#pragma once

#include <cstddef>
#include <cstdint>

class NiAVObject;

template <class T>
class NiPointer
{
public:
    T* ptr;
};

template <class T>
class NiTMallocInterface
{
};

void NiFreeBlockfe1be0(void* block);

template <class T, class Allocator>
class NiTArray
{
public:
    virtual ~NiTArray()
    {
        NiFreeBlockfe1be0(data);
    }

    T*            data;
    std::uint16_t capacity;
    std::uint16_t freeIndex;
    std::uint16_t size;
    std::uint16_t growBy;
};

class NiPSysVolumeEmitter
{
public:
    virtual ~NiPSysVolumeEmitter();

    std::uint8_t unk08[0x78];
};

class BSPSysArrayEmitter : public NiPSysVolumeEmitter
{
public:
    BSPSysArrayEmitter();

    NiTArray<NiPointer<NiAVObject>, NiTMallocInterface<NiPointer<NiAVObject>>> emitterObjects;
};
static_assert(sizeof(BSPSysArrayEmitter) == 0x98, "BSPSysArrayEmitter size");
static_assert(offsetof(BSPSysArrayEmitter, emitterObjects) == 0x80, "emitterObjects offset");
