// Source exposure: mixed (the pinned image listing; the sources that bscore/BSScrapArray.h and bscore/BSFixedString.h name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GraphStatebd74b0: GUESS(low) STANDIN; the arrays that the writer of an animation graph at 0xbd0690 fills before they go to the stream
// NamedWordbd74b0, NamedBytebd74b0, Transformbd74b0, Item000bd74b0, Item080bd74b0, Item0E0bd74b0, Item120bd74b0, Item140bd74b0, Item160bd74b0: GUESS(low) STANDIN; the elements, laid out as that writer reads them
// name, value, rows, unk04 to unk9D, unk000 to unk160: GUESS(low); members by their offset
// a_room000 to a_room160: GUESS(low); the number of elements to make room for in the member at that offset
// RoomyScrapArraybd74b0, ReserveFirst, functor: GUESS(low) STANDIN; an array of the kind of the merged BSScrapArray, with room from the start
// BSScrapArrayAllocator, BSTArrayBase, BSTArrayAllocatorFunctor, BSFixedString: from bscore/BSScrapArray.h and bscore/BSFixedString.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSScrapArray.h"

// An array on a scratch heap that starts out empty with room for a number of elements. The merged BSScrapArray gets
// its first storage in another way.
template <class T>
class RoomyScrapArraybd74b0 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    explicit RoomyScrapArraybd74b0(std::uint32_t a_room) { ReserveFirst(a_room); }
    ~RoomyScrapArraybd74b0();  // declared only; the callees are named at the elements' arrays below

    // Gets the first storage.
    void ReserveFirst(std::uint32_t a_room)
    {
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
        InitialReserve(functor, a_room, sizeof(T));
    }
};
static_assert(sizeof(RoomyScrapArraybd74b0<void*>) == 0x20, "RoomyScrapArraybd74b0 size");

// A name and a number.
struct NamedWordbd74b0
{
    BSFixedString name;   // 00
    std::uint32_t value;  // 08
};
static_assert(sizeof(NamedWordbd74b0) == 0x10, "NamedWordbd74b0 size");

// A name and a flag.
struct NamedBytebd74b0
{
    BSFixedString name;   // 00
    std::uint8_t  value;  // 08
};
static_assert(sizeof(NamedBytebd74b0) == 0x10, "NamedBytebd74b0 size");

// Twelve numbers; guess: the pose of a bone.
struct Transformbd74b0
{
    float rows[3][4];  // 00
};
static_assert(sizeof(Transformbd74b0) == 0x30, "Transformbd74b0 size");

struct Item000bd74b0
{
    BSFixedString unk00;  // 00
    BSFixedString unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
};
static_assert(sizeof(Item000bd74b0) == 0x20, "Item000bd74b0 size");

struct Item080bd74b0
{
    BSFixedString unk00;  // 00
    BSFixedString unk08;  // 08
    BSFixedString unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint16_t unk20;  // 20
    std::uint16_t unk22;  // 22
    std::uint16_t unk24;  // 24
    std::uint8_t  unk26;  // 26
    std::uint8_t  unk27;  // 27
};
static_assert(sizeof(Item080bd74b0) == 0x28, "Item080bd74b0 size");

struct Item0E0bd74b0
{
    BSFixedString                          unk00;  // 00
    RoomyScrapArraybd74b0<NamedWordbd74b0> unk08;  // 08
    RoomyScrapArraybd74b0<NamedWordbd74b0> unk28;  // 28
};
static_assert(sizeof(Item0E0bd74b0) == 0x48, "Item0E0bd74b0 size");

struct Item120bd74b0
{
    BSFixedString   unk00;  // 00
    Transformbd74b0 unk08;  // 08
    std::uint32_t   unk38;  // 38
    std::uint32_t   unk3C;  // 3C
};
static_assert(sizeof(Item120bd74b0) == 0x40, "Item120bd74b0 size");

struct Item140bd74b0
{
    BSFixedString   unk00;  // 00
    Transformbd74b0 unk08;  // 08
    Transformbd74b0 unk38;  // 38
    Transformbd74b0 unk68;  // 68
    std::uint32_t   unk98;  // 98
    std::uint8_t    unk9C;  // 9C
    std::uint8_t    unk9D;  // 9D
};
static_assert(sizeof(Item140bd74b0) == 0xA0, "Item140bd74b0 size");

struct Item160bd74b0
{
    BSFixedString unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint16_t unk18;  // 18
    std::uint8_t  unk1A;  // 1A
};
static_assert(sizeof(Item160bd74b0) == 0x20, "Item160bd74b0 size");

// The arrays of these two elements are made by functions of their own.
template <>
RoomyScrapArraybd74b0<NamedWordbd74b0>::RoomyScrapArraybd74b0(std::uint32_t a_room);  // callee at 0xbd6f50
template <>
RoomyScrapArraybd74b0<NamedBytebd74b0>::RoomyScrapArraybd74b0(std::uint32_t a_room);  // callee at 0xbd6fd0

// The arrays are taken down by functions of their own.
template <>
RoomyScrapArraybd74b0<Item000bd74b0>::~RoomyScrapArraybd74b0();  // callee at 0xbd77a0
template <>
RoomyScrapArraybd74b0<NamedWordbd74b0>::~RoomyScrapArraybd74b0();  // callee at 0xbd7780
template <>
RoomyScrapArraybd74b0<NamedBytebd74b0>::~RoomyScrapArraybd74b0();  // callee at 0xbd77d0
template <>
RoomyScrapArraybd74b0<Item080bd74b0>::~RoomyScrapArraybd74b0();  // callee at 0xbd7820
template <>
RoomyScrapArraybd74b0<Item0E0bd74b0>::~RoomyScrapArraybd74b0();  // callee at 0xbd7790
template <>
RoomyScrapArraybd74b0<Item120bd74b0>::~RoomyScrapArraybd74b0();  // callee at 0xbd77c0
template <>
RoomyScrapArraybd74b0<Item140bd74b0>::~RoomyScrapArraybd74b0();  // callee at 0xbd77b0

// The state of an animation graph on its way to the stream, in one array for each kind of element.
struct GraphStatebd74b0
{
    GraphStatebd74b0(std::uint32_t a_room000, std::uint32_t a_room020, std::uint32_t a_room040, std::uint32_t a_room060,
        std::uint32_t a_room080, std::uint32_t a_room0A0, std::uint32_t a_room0C0, std::uint32_t a_room0E0,
        std::uint32_t a_room100, std::uint32_t a_room120, std::uint32_t a_room140, std::uint32_t a_room160);  // compared: 0xbd74b0

    RoomyScrapArraybd74b0<Item000bd74b0>   unk000;  // 000
    RoomyScrapArraybd74b0<NamedWordbd74b0> unk020;  // 020
    RoomyScrapArraybd74b0<NamedWordbd74b0> unk040;  // 040
    RoomyScrapArraybd74b0<NamedBytebd74b0> unk060;  // 060
    RoomyScrapArraybd74b0<Item080bd74b0>   unk080;  // 080
    RoomyScrapArraybd74b0<NamedWordbd74b0> unk0A0;  // 0A0
    RoomyScrapArraybd74b0<NamedWordbd74b0> unk0C0;  // 0C0
    RoomyScrapArraybd74b0<Item0E0bd74b0>   unk0E0;  // 0E0
    RoomyScrapArraybd74b0<NamedBytebd74b0> unk100;  // 100
    RoomyScrapArraybd74b0<Item120bd74b0>   unk120;  // 120
    RoomyScrapArraybd74b0<Item140bd74b0>   unk140;  // 140
    RoomyScrapArraybd74b0<Item160bd74b0>   unk160;  // 160
};
static_assert(sizeof(GraphStatebd74b0) == 0x180, "GraphStatebd74b0 size");
