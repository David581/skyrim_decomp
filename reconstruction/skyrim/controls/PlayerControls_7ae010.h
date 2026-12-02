// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// PlayerControls, ProcessEvent_TESFurnitureEvent, BSEventNotifyControl: CRASHLOGGER_PDB(59818@2026.10.24)
// FurnitureEventStandIn, actor, unk08, type, unk00, unk08, unk10, unk18, unk20, unk28, g_playerRef, autoMove: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class BSEventNotifyControl : std::uint32_t
{
    kContinue = 0
};

struct FurnitureEventStandIn
{
    const void*   actor;  // 00
    std::uint64_t unk08;  // 08
    std::int32_t  type;   // 10
};
static_assert(offsetof(FurnitureEventStandIn, type) == 0x10, "FurnitureEventStandIn type offset");

// Pointer variable read from the image's data section.
extern const void* const g_playerRef;

// Laid out as seen from the furniture event sink subobject, which is where the handler is entered.
class PlayerControls
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    bool          autoMove;  // 30

    BSEventNotifyControl ProcessEvent_TESFurnitureEvent(FurnitureEventStandIn* a_event, void* a_source);
};
static_assert(offsetof(PlayerControls, autoMove) == 0x30, "PlayerControls autoMove offset");
