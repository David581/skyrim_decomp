// Source exposure: mixed (2013 map names and the shared declarations from CommonLibSSE-NG@b93280e, and meh321/AddressLibraryDatabase@0379cb6 (permission)).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original declaration using the shared animation handler types.
// Adapted bodies: none
// AnticipateAttackHandler, AnticipateAttackHandler::~AnticipateAttackHandler, AnticipateAttackHandler::executeHandler: SYMBOLS(tesv-2013-map)
// a_actor, a_tag: GUESS(low)
#pragma once

#include "WeaponRightSwingHandler.h"

class AnticipateAttackHandler : public AnimHandler
{
public:
    ~AnticipateAttackHandler() override;

protected:
    bool executeHandler(Actor& a_actor, const BSFixedString& a_tag) override;
};

static_assert(sizeof(AnticipateAttackHandler) == 0x10, "AnticipateAttackHandler size");
