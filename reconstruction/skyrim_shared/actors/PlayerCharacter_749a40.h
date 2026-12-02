// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, PlayerCharacter, PlayerSkills, skills: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Func280, Function749a40, Function78e940: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PlayerSkills {
public:
    void Function78e940();
};

class Actor {
public:
    void Func280();
};

class PlayerCharacter : public Actor {
public:
    void Function749a40();

    std::uint64_t unk00[0x138];
    PlayerSkills* skills;
};

static_assert(offsetof(PlayerCharacter, skills) == 0x9c0, "PlayerCharacter::skills offset");
