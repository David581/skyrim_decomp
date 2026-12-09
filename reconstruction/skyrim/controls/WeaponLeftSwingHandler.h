// Source exposure: mixed (2013 map names and the labelled declarations in the shared header).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original declaration using the shared animation handler types.
// Adapted bodies: none
// WeaponLeftSwingHandler, WeaponLeftSwingHandler::~WeaponLeftSwingHandler, WeaponLeftSwingHandler::executeHandler: SYMBOLS(tesv-2013-map)
// a_actor, a_tag: GUESS(low)
#pragma once

#include "WeaponRightSwingHandler.h"

class WeaponLeftSwingHandler : public AnimHandler
{
public:
    ~WeaponLeftSwingHandler() override;

protected:
    bool executeHandler(Actor& a_actor, const BSFixedString& a_tag) override;
};

static_assert(sizeof(WeaponLeftSwingHandler) == 0x10, "WeaponLeftSwingHandler size");
