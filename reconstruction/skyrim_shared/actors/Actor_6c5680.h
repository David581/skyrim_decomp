// Source exposure: mixed (pinned image listing; community source; CrashLogger PDB name).
// Code origin: original, from the pinned image listing; type name from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor: GUESS(low)
// ActorValueStorage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueStorage::RemoveModifiers: CRASHLOGGER_PDB(59818@2026.10.24)
// Function6c5680, a_value, valueStorage, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Only the address of this member is used here; its size is not declared.
struct ActorValueStorage
{
    void RemoveModifiers(std::int32_t a_value);
};

class Actor
{
public:
    void Function6c5680(std::int32_t a_value);  // 0x6c5680

    std::uint8_t       unk00[0x208];  // 00, unknown bytes before the storage
    ActorValueStorage  valueStorage;  // 208
};
static_assert(offsetof(Actor, valueStorage) == 0x208, "Actor::valueStorage offset");
