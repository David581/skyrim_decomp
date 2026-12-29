// Source exposure: mixed (the pinned image listing; the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSTMessageQueue, BSTCommonMessageQueue, BSTCommonStaticMessageQueue, NiPointer, NiAVObject: EXE_RTTI; the queue classes as the type information of their tables names them, a partial view
// Function11f2db0, Object11f2db0, MessageQueue, T, N, messages, Array11f7590, Array11f7740, Array11f7630, a_holder, context: GUESS(low)
// unk00, unk08, unk10, unk28, unk50, unk870, unk1090, unk10A0, unk10C8: GUESS(low); offsets from the image, purposes unknown
// unk04, unk0C, unk2C, unk30, unk34, unk38, unk3C, unk40, unk44, unk48, unk4C, unk1094, unk1098, unk109C: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>

class NiAVObject;

template <class T>
class NiPointer;

template <class T>
class BSTMessageQueue
{
public:
    virtual ~BSTMessageQueue() {}
};

template <class T>
class BSTCommonMessageQueue : public BSTMessageQueue<T>
{
public:
    ~BSTCommonMessageQueue() override {}
};

// guess: a queue with room for N messages of pointer size; it has no destructor code of its own.
template <class T, std::uint32_t N>
class BSTCommonStaticMessageQueue : public BSTCommonMessageQueue<T>
{
public:
    std::uint8_t  unk08[0x18];  // 08
    std::uint64_t messages[N];  // 20
};

struct Array11f7630
{
    ~Array11f7630();  // callee at 0x11f7630

    std::uint8_t unk00[0x18];  // 00
};

struct Array11f7740
{
    ~Array11f7740();  // callee at 0x11f7740

    std::uint8_t unk00[0x28];  // 00
};

struct Array11f7590
{
    ~Array11f7590();  // callee at 0x11f7590

    std::uint8_t unk00[0x18];  // 00
};

using MessageQueue = BSTCommonStaticMessageQueue<NiPointer<NiAVObject>, 256>;
static_assert(sizeof(MessageQueue) == 0x820, "the distance between the two queues");

struct Object11f2db0
{
    std::uint32_t unk00;    // 00
    std::uint32_t unk04;    // 04
    std::uint32_t unk08;    // 08
    std::uint32_t unk0C;    // 0C
    Array11f7630  unk10;    // 10
    std::uint32_t unk28;    // 28
    std::uint32_t unk2C;    // 2C
    std::uint32_t unk30;    // 30
    std::uint32_t unk34;    // 34
    std::uint32_t unk38;    // 38
    std::uint32_t unk3C;    // 3C
    std::uint32_t unk40;    // 40
    std::uint32_t unk44;    // 44
    std::uint32_t unk48;    // 48
    std::uint32_t unk4C;    // 4C
    MessageQueue  unk50;    // 50
    MessageQueue  unk870;   // 870
    std::uint32_t unk1090;  // 1090
    std::uint32_t unk1094;  // 1094
    std::uint32_t unk1098;  // 1098
    std::uint32_t unk109C;  // 109C
    Array11f7740  unk10A0;  // 10A0
    Array11f7590  unk10C8;  // 10C8
};
static_assert(offsetof(Object11f2db0, unk870) == 0x870, "unk870 offset");
static_assert(offsetof(Object11f2db0, unk10C8) == 0x10C8, "unk10C8 offset");
static_assert(sizeof(Object11f2db0) == 0x10E0, "the size passed to the delete");

void Function11f2db0(Object11f2db0** a_holder);
