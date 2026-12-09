// Source exposure: mixed (2013 map names and the labelled declarations in the shared header).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original declaration using the shared animation handler types.
// Adapted bodies: none
// RightHandWeaponDrawHandler, RightHandWeaponDrawHandler::~RightHandWeaponDrawHandler, RightHandWeaponDrawHandler::executeHandler: SYMBOLS(tesv-2013-map)
// AIProcess: STANDIN SYMBOLS(tesv-2013-map)
// unk191c180, Function741820, a_player: GUESS(low)
// Type7ccac0, Type7ccac0::unk00, Type7ccac0::unk04, AIProcess::Function728500: GUESS(low)
// a_arg, a_actor, a_tag: GUESS(low)
#pragma once

#include "WeaponRightSwingHandler.h"

struct Type7ccac0
{
    std::uint32_t unk00;
    bool unk04;
};

class AIProcess
{
public:
    void Function728500(const Type7ccac0& a_arg);
};

class RightHandWeaponDrawHandler : public AnimHandler
{
public:
    ~RightHandWeaponDrawHandler() override;

protected:
    bool executeHandler(Actor& a_actor, const BSFixedString& a_tag) override;
};

static_assert(sizeof(RightHandWeaponDrawHandler) == 0x10, "RightHandWeaponDrawHandler size");

extern const char unk191c180[];
void Function741820(PlayerCharacter* a_player);
