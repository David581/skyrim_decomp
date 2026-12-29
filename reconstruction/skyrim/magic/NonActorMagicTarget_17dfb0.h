// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original declaration view from the pinned image and labelled community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NonActorMagicTarget, NonActorMagicTarget::targetObject, NonActorMagicTarget::activeEffects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraData, MagicTarget, TESObjectREFR, ActiveEffect, BSSimpleList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraData::~BSExtraData, BSExtraData::next, MagicTarget::~MagicTarget, MagicTarget::postUpdateDispelList, BSSimpleList::~BSSimpleList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList::Node, BSSimpleList::Node::item, BSSimpleList::Node::next, BSSimpleList::_listHead: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::unk10: GUESS(low); not used here, the types are guesses
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;
class ActiveEffect;
class SpellDispelData;

class BSExtraData
{
public:
    virtual ~BSExtraData() {}
    BSExtraData* next;
};

class MagicTarget
{
public:
    virtual ~MagicTarget();
    SpellDispelData* postUpdateDispelList;
    std::uint64_t unk10;  // 10
};

template <class T>
class BSSimpleList
{
public:
    ~BSSimpleList();

private:
    struct Node
    {
        T     item;  // 00
        Node* next;  // 08
    };

    Node _listHead;  // 00
};

// A magic target that is no actor, kept as extra data of its reference. Its destructor is implicit.
class NonActorMagicTarget : public BSExtraData, public MagicTarget
{
public:
    NonActorMagicTarget();  // emission helper, not compared
    // compared: 0x17dfb0 (scalar deleting destructor)

    TESObjectREFR* targetObject;
    BSSimpleList<ActiveEffect*> activeEffects;
};

static_assert(offsetof(NonActorMagicTarget, activeEffects) == 0x30, "Active effect list offset");
static_assert(sizeof(NonActorMagicTarget) == 0x40, "Size for sized deallocation");
