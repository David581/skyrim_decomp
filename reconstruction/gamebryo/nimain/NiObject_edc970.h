// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the bucket walk follows the merged unit BSPortalGraphEntry_fd9900.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiCloningProcess, cloneMap, CreateClone, CRC32Calculator, SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetOrCreateClone, CloneMapEntry, CloneMap, Slot01..Slot16, key, value, next, capacity, sentinel, entries, unknown00, unknown10, unknown20, unknown30, cloning, hash, entry, map, FindClone, clone, keyAddress, original: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiObject;

struct CRC32Calculator
{
    static void SizeOf64(unsigned int& hash, std::uint64_t key);
};

struct CloneMapEntry
{
    NiObject*      key;
    NiObject*      value;
    CloneMapEntry* next;
};

// The original-to-clone table: a scatter table whose buckets chain through
// next and end at the sentinel.
struct CloneMap
{
    std::uint8_t   unknown00[0xC];
    std::uint32_t  capacity;
    std::uint8_t   unknown10[0x8];
    CloneMapEntry* sentinel;
    std::uint8_t   unknown20[0x8];
    CloneMapEntry* entries;
};
static_assert(offsetof(CloneMap, capacity) == 0xC, "bucket count at 0xC");
static_assert(offsetof(CloneMap, sentinel) == 0x18, "chain end at 0x18");
static_assert(offsetof(CloneMap, entries) == 0x28, "bucket array at 0x28");

class NiCloningProcess
{
public:
    CloneMap     cloneMap;
    std::uint8_t unknown30[0x40];
};

class NiObject
{
public:
    virtual ~NiObject();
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
    virtual NiObject* CreateClone(NiCloningProcess& cloning);

    NiObject* GetOrCreateClone(NiCloningProcess& cloning);
};
