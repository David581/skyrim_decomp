// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: contributor-drafted from the pack listing; no upstream body adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// PlayerCharacter, PlayerCharacter::AddShout: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::AddShout: CRASHLOGGER_PDB(59818@2026.10.24); PlayerCharacter::AddShout_1406B0D80
// TESShout, ShoutMessage, MessageSink, MessageSink::Push, GetMessageSink, FlushMessages, AddShoutImpl: STANDIN GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class TESShout;
class PlayerCharacter;

// Message describing the shout that was just learned.
struct ShoutMessage
{
    ShoutMessage(PlayerCharacter* a_player, TESShout* a_shout);  // external
    void* payload[2];
};

// Queue that receives player-facing messages.
class MessageSink
{
public:
    void Push(std::uint32_t a_type, ShoutMessage* a_message);  // external
};

MessageSink* GetMessageSink();  // external
void         FlushMessages(void* a_target);  // external

extern std::uint32_t g_shoutLearnedMessageType;
extern void*         g_messageFlushTarget;

class PlayerCharacter
{
public:
    bool AddShout(TESShout* a_shout);  // compared: 0x7583e0

    bool AddShoutImpl(TESShout* a_shout);  // external
};
