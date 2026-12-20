// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTEventSink, FavoriteItemHandler, FavoriteWeaponHandler, TESObjectWEAP, WeaponAttack::Event: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// FavoriteItemHandler::unk08, FavoriteWeaponHandler::Function73e450: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

class TESObjectWEAP;

namespace WeaponAttack
{
    struct Event;
}

template <class, class>
struct FavoriteItemHandler;

template <class>
class BSTEventSink;

template <>
class BSTEventSink<WeaponAttack::Event>
{
public:
    virtual ~BSTEventSink() {}
};

template <>
struct FavoriteItemHandler<TESObjectWEAP, WeaponAttack::Event> : public BSTEventSink<WeaponAttack::Event>
{
public:
    virtual ~FavoriteItemHandler() = default;

    BSTArray<void*> unk08;  // 08
};

struct FavoriteWeaponHandler : public FavoriteItemHandler<TESObjectWEAP, WeaponAttack::Event>
{
public:
    virtual ~FavoriteWeaponHandler();
    void Function73e450();  // callee at 0x73e450
};
static_assert(sizeof(FavoriteWeaponHandler) == 0x20, "the size its deleting destructor passes to the delete");
