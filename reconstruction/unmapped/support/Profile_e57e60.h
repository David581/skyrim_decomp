// Source exposure: mixed (pinned image listing, merged GRefCountImplCore.h and FreeFunction_e5c8f0.cpp)
// Code origin: original reconstruction from the pinned image, following GRefCountImplCore.h and FreeFunction_e5c8f0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Profile_e57e60, ProfileRecords_e57e60, Name, Group, Record, NamedGroup, Item, Index, Tree, Node, Create, Event, FunctionItem, LineItem: GUESS(low)
// bits, records, names, name, children, destination, owner, info, memory, value, id, frame, title, unk28, events, functions, lines, tree, GAllocDebugInfo, g_globalHeap: GUESS(low)
// GRefCountImpl, GPtr, GArrayData, _ptr, Release, AllocAutoHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via GRefCountImplCore.h
// Adapted bodies: allocation and handover follow FreeFunction_e5c8f0.cpp
#pragma once

#include "thirdparty/scaleform/GRefCountImplCore.h"

namespace ProfileRecords_e57e60
{
struct Name
{
    Name();  // callee at 0xcfd1b0
    std::uintptr_t bits;
};

struct Group : GRefCountImpl
{
    GArrayData<GPtr<struct Record>> records;
};

template<class Item>
struct NamedGroup : GRefCountImpl
{
    GArrayData<Item> records;
    struct Index* names = nullptr;
};

struct Tree : GRefCountImpl
{
    Name name;
    GArrayData<GPtr<struct Node>> children;
    struct Index* names = nullptr;
};

// Allocate a collection on the owner's heap and transfer its initial reference.
template<class T>
inline void Create(GPtr<T>& destination, const void* owner)
{
    const GAllocDebugInfo info = { 2 };
    void* memory = g_globalHeap->AllocAutoHeap(owner, sizeof(T), &info);
    T* value = memory ? ::new (memory) T() : nullptr;
    if (destination._ptr) {
        destination._ptr->Release();
    }
    destination._ptr = value;
}
}

class Profile_e57e60 : public GRefCountImpl
{
public:
    Profile_e57e60();

    std::uint64_t id;
    unsigned frame;
    ProfileRecords_e57e60::Name title;
    unsigned char unk28[0x18];
    GArrayData<struct Event> events;
    GPtr<ProfileRecords_e57e60::Group> records;
    GPtr<ProfileRecords_e57e60::NamedGroup<struct FunctionItem>> functions;
    GPtr<ProfileRecords_e57e60::NamedGroup<struct LineItem>> lines;
    GPtr<ProfileRecords_e57e60::Tree> tree;
};
static_assert(offsetof(Profile_e57e60, records) == 0x58, "records offset");
static_assert(sizeof(Profile_e57e60) == 0x78, "Profile_e57e60 size");
