// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// QueuedItem, QueuedItem::InitLoadGame, QueuedItem::PreloadModels: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedItemLoadContext, LoadGameSubObject, unk00, unk08, unk10, unk18, unk20, unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct QueuedItemLoadContext
{
    std::uint64_t unk00;  // 00 unknown field, named by offset
    std::uint64_t unk08;  // 08 unknown field, named by offset
    std::uint64_t unk10;  // 10 unknown field, named by offset
    std::uint64_t unk18;  // 18 unknown field, named by offset
    std::uint64_t unk20;  // 20 unknown field, named by offset
    void*         unk28;  // 28 unknown sub-object pointer, its address is taken
};
static_assert(offsetof(QueuedItemLoadContext, unk28) == 0x28, "QueuedItemLoadContext::unk28 offset");

// Free function called on the address of the sub-object; its class and name are unknown.
void* LoadGameSubObject(void* a_part);

class QueuedItem
{
public:
    // PreloadModels: CRASHLOGGER_PDB(59818@2026.10.24)
    void PreloadModels(void* a_part);
    // InitLoadGame: CRASHLOGGER_PDB(59818@2026.10.24)
    void InitLoadGame(QueuedItemLoadContext* a_ctx);
};
