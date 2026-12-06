// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementControllerNPC, unk1C0, Unk_01, Unk_02, Unk_03: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG names the slots Unk_xx; stand-in view with only the slots and members the body uses
// Function798570, Function1214580, MovementInterface, InterfaceTag, g_trigger, g_interfaceTag, unk008: GUESS(low)
// TriggerToken: GUESS(low); names not taken from a source
#pragma once

#include <cstddef>
#include <cstdint>

struct InterfaceTag;
struct TriggerToken;

class MovementInterface
{
public:
    virtual ~MovementInterface();
    virtual void Unk_01();
    virtual void Unk_02();
};

extern TriggerToken* g_trigger;
extern InterfaceTag g_interfaceTag;

class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual MovementInterface* Unk_03(const InterfaceTag* a_tag);

    bool Function1214580(TriggerToken* a_token);
    void Function798570();

    std::uint8_t unk008[0x1B8];
    std::uint32_t unk1C0;
};
static_assert(offsetof(MovementControllerNPC, unk1C0) == 0x1C0, "MovementControllerNPC::unk1C0 position");
