// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HandleOwner78c720, HandleOwner78c720::SaveGame, HandleOwner78c720::Slot00 to HandleOwner78c720::Slot02, HandleOwner78c720::Slot04 to HandleOwner78c720::Slot09, HandleOwner78c720::GetType, HandleOwner78c720::SaveExtra, HandleOwner78c720::unk08, HandleOwner78c720::target, HandleOwner78c720::actor, HandleOwner78c720::unk18, a_buffer: GUESS(low); the owning class is unknown and the function is declared as a member of a stand-in
#pragma once

#include <cstddef>
#include <cstdint>

#include "../saveload/HandleManager18ff80_442be0.h"

class HandleOwner78c720
{
public:
    virtual void          Slot00();                                // 00
    virtual void          Slot01();                                // 01
    virtual void          Slot02();                                // 02
    virtual std::uint32_t GetType();                               // 03
    virtual void          Slot04();                                // 04
    virtual void          Slot05();                                // 05
    virtual void          Slot06();                                // 06
    virtual void          Slot07();                                // 07
    virtual void          Slot08();                                // 08
    virtual void          Slot09();                                // 09
    virtual void          SaveExtra(BGSSaveGameBuffer* a_buffer);  // 0A

    void SaveGame(BGSSaveGameBuffer* a_buffer);

    std::uint64_t   unk08;   // 08
    ObjectRefHandle target;  // 10
    ActorHandle     actor;   // 14
    bool            unk18;   // 18
};
static_assert(offsetof(HandleOwner78c720, actor) == 0x14, "HandleOwner78c720::actor offset");
static_assert(offsetof(HandleOwner78c720, unk18) == 0x18, "HandleOwner78c720::unk18 offset");
