// Source exposure: mixed (community headers; CrashLogger PDB layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShoutHandler, PlayerInputHandler: EXE_RTTI
// PlayerInputHandler::inputEventHandlingEnabled, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShoutHandler::unk10, ShoutHandler::unk18, PlayerInputHandler::pad09: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString::text, PlayerInputHandler::Slot01, PlayerInputHandler::Slot02, PlayerInputHandler::Slot03, PlayerInputHandler::Slot04: GUESS(low)
#pragma once

#include <cstdint>

class BSFixedString
{
public:
    BSFixedString();
    ~BSFixedString();

    const char* text;
};

class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler() {}
    virtual bool Slot01() = 0;
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();

    bool         inputEventHandlingEnabled;
    std::uint8_t pad09[0x7];
};

struct ShoutHandler : public PlayerInputHandler
{
    // The destructor is implicit; its scalar deleting form is compared at 0x7b1ce0.
    ShoutHandler();
    bool Slot01() override;

    std::uint64_t unk10;
    BSFixedString unk18;
};
static_assert(sizeof(ShoutHandler) == 0x20, "shout handler is four words");
