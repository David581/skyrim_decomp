// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTEventSink, FavoriteItemHandler, FavoriteSpellHandler, MagicItem, SpellAttack::Event: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// FavoriteItemHandler::unk08, FavoriteSpellHandler::Function7ad400: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

class MagicItem;

namespace SpellAttack
{
    struct Event;
}

template <class, class>
struct FavoriteItemHandler;

template <class>
class BSTEventSink;

template <>
class BSTEventSink<SpellAttack::Event>
{
public:
    virtual ~BSTEventSink() {}
};

template <>
struct FavoriteItemHandler<MagicItem, SpellAttack::Event> : public BSTEventSink<SpellAttack::Event>
{
public:
    virtual ~FavoriteItemHandler() = default;

    BSTArray<void*> unk08;  // 08
};

struct FavoriteSpellHandler : public FavoriteItemHandler<MagicItem, SpellAttack::Event>
{
public:
    virtual ~FavoriteSpellHandler();
    void Function7ad400();  // callee at 0x7ad400
};
static_assert(sizeof(FavoriteSpellHandler) == 0x20, "the size its deleting destructor passes to the delete");
