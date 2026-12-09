// Source exposure: mixed (2013 map names and the labelled declarations in the shared header).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original declaration using the shared animation handler types.
// Adapted bodies: none
// LeftHandSpellCastHandler, LeftHandSpellCastHandler::~LeftHandSpellCastHandler, LeftHandSpellCastHandler::executeHandler: SYMBOLS(tesv-2013-map)
// a_actor, a_tag: GUESS(low)
#pragma once

#include "WeaponRightSwingHandler.h"

class LeftHandSpellCastHandler : public AnimHandler
{
public:
    ~LeftHandSpellCastHandler() override;

protected:
    bool executeHandler(Actor& a_actor, const BSFixedString& a_tag) override;
};

static_assert(sizeof(LeftHandSpellCastHandler) == 0x10, "LeftHandSpellCastHandler size");
