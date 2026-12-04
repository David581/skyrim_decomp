// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraActorCause, BSExtraData: EXE_RTTI
// ExtraActorCause::actorCause, BSExtraData::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorCause, ActorCause::Function441f30, ActorCauseRef, _ptr: GUESS(low); the release routine of the cause object is not named anywhere
#pragma once

#include <cstddef>
#include <cstdint>

class ActorCause
{
public:
    void Function441f30();
};

class ActorCauseRef
{
public:
    ~ActorCauseRef()
    {
        if (_ptr) {
            _ptr->Function441f30();
        }
    }

    ActorCause* _ptr;
};

class BSExtraData
{
public:
    virtual ~BSExtraData() {}

    BSExtraData* next;
};

class ExtraActorCause : public BSExtraData
{
public:
    ExtraActorCause();
    ~ExtraActorCause() override = default;  // compared: 0x17c180

    ActorCauseRef actorCause;
};
static_assert(sizeof(ExtraActorCause) == 0x18, "ExtraActorCause size from the deleting destructor");
static_assert(offsetof(ExtraActorCause, actorCause) == 0x10, "cause reference position");
