// Source exposure: mixed (CrashLogger PDB names; the 2013 symbol map; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class layout follows the merged unit unmapped/support/MessageHandler_fdd250.h.
// SPDX-License-Identifier: CC0-1.0
// MessageHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// MessageHandler::InitSDM: SYMBOLS(tesv-2013-map); the one parameterless set-up function of the class in the map, matched to this address by what it does
// MessageHandlerBase, MessageHandlerArrayStorage, MessageHandlerArrayStorage::data, MessageHandlerArrayStorage::capacity, MessageHandlerArrayStorage::unk0C, MessageHandlerArrayBase, MessageHandlerArrayBase::size, MessageHandlerArray, MessageHandlerArray::unk14, MessageHandler::entries, MessageHandler::unk20, kMessageHandlerMemContext, gPrimaryMessageHandler, a_flag, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

class MessageHandlerBase
{
public:
    MessageHandlerBase();  // callee at 0xce1bb0
    virtual ~MessageHandlerBase();
};
static_assert(sizeof(MessageHandlerBase) == 0x08, "MessageHandlerBase size");

struct MessageHandlerArrayStorage
{
    MessageHandlerArrayStorage();  // callee at 0xce0cb0
    ~MessageHandlerArrayStorage();

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(MessageHandlerArrayStorage) == 0x10, "MessageHandlerArrayStorage size");

struct MessageHandlerArrayBase
{
    MessageHandlerArrayBase();  // callee at 0xce0970
    ~MessageHandlerArrayBase();

    std::uint32_t size;  // 00
};
static_assert(sizeof(MessageHandlerArrayBase) == 0x04, "MessageHandlerArrayBase size");

// The list of functions the handler reports to.
struct MessageHandlerArray : MessageHandlerArrayStorage, MessageHandlerArrayBase
{
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(MessageHandlerArray) == 0x18, "MessageHandlerArray size");

class MessageHandler : public MessageHandlerBase
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    explicit MessageHandler(bool a_flag) :
        unk20(a_flag)
    {
    }

    ~MessageHandler() override;

    static void InitSDM();  // compared: 0xfdc890

    // The memory context the handler is created under.
    static constexpr std::uint32_t kMessageHandlerMemContext = 0x59;

    MessageHandlerArray entries;  // 08
    bool                unk20;    // 20
};
static_assert(offsetof(MessageHandler, entries) == 0x08, "MessageHandler::entries offset");
static_assert(offsetof(MessageHandler, unk20) == 0x20, "MessageHandler::unk20 offset");
static_assert(sizeof(MessageHandler) == 0x28, "MessageHandler size");

extern MessageHandler* gPrimaryMessageHandler;  // data at 0x332ded0
