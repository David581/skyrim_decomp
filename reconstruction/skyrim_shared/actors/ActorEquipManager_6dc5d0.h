// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorEquipManager, EquipShout: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, TESShout: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShoutEquipParams, unk00, unk08, EquipShoutImpl: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class TESShout;

struct ShoutEquipParams {
    std::uint64_t unk00;
    bool unk08;
};
static_assert(offsetof(ShoutEquipParams, unk00) == 0x0, "ShoutEquipParams::unk00 offset mismatch");
static_assert(offsetof(ShoutEquipParams, unk08) == 0x8, "ShoutEquipParams::unk08 offset mismatch");

class ActorEquipManager {
public:
    void EquipShout(Actor* a_actor, TESShout* a_shout);

private:
    void EquipShoutImpl(Actor* a_actor, TESShout* a_shout, const ShoutEquipParams* a_params);
};
