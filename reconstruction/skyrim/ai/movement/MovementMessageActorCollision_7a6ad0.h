// Source exposure: mixed (pinned image listing; CrashLogger PDB names; FO4 PDB layout names).
// Code origin: original, from the pinned image listing.
// MovementMessageActorCollision, MovementMessageActorCollision::MovementMessageActorCollision: CRASHLOGGER_PDB(59818@2026.10.24)
// hOtherActor: SYMBOLS(fo4-pdb)
// unk08, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MovementMessageActorCollision
{
public:
    MovementMessageActorCollision(const std::uint32_t& a_handle);
    virtual ~MovementMessageActorCollision();

    std::uint32_t unk08;        // 08
    std::uint32_t unk0C;        // 0C
    std::uint32_t hOtherActor;  // 10
};
static_assert(offsetof(MovementMessageActorCollision, hOtherActor) == 0x10, "hOtherActor offset");
