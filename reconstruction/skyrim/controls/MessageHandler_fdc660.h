// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// MessageHandler, MessageHandler::MessageHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// MessageHandlerBase, MessageHandlerSubA, MessageHandlerSubB, MessageHandlerMember, unk08, unk20, s_instance: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MessageHandlerBase
{
public:
    MessageHandlerBase();
    virtual ~MessageHandlerBase();
};

class MessageHandlerSubA
{
public:
    MessageHandlerSubA();
    ~MessageHandlerSubA();

    std::uint64_t unk00; // 00
    std::uint64_t unk08; // 08
};

class MessageHandlerSubB
{
public:
    MessageHandlerSubB();
    ~MessageHandlerSubB();

    std::uint64_t unk00; // 00
};

struct MessageHandlerMember
{
    MessageHandlerMember()
    {
    }

    MessageHandlerSubA subA; // 00
    MessageHandlerSubB subB; // 10
};

class MessageHandler : public MessageHandlerBase
{
public:
    explicit MessageHandler(bool a_flag);
    ~MessageHandler() override;

    static MessageHandler* s_instance;

    MessageHandlerMember unk08; // 08
    bool unk20;                 // 20
};
static_assert(offsetof(MessageHandler, unk08) == 0x08, "MessageHandler::unk08 offset");
static_assert(offsetof(MessageHandler, unk20) == 0x20, "MessageHandler::unk20 offset");
