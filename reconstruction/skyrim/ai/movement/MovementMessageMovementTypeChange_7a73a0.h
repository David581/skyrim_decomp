// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// MovementMessageMovementTypeChange: CRASHLOGGER_PDB(59818@2026.10.24)
// ~MovementMessageMovementTypeChange: GUESS(low); destructor role taken from the listing
// TableStoreLeaf1236d50 (base, from the base destructor call): GUESS(low) STANDIN
// Objeb1100 (member type at 10 and 50): GUESS(low) STANDIN
// unk08, unk18, unk20, unk28, unk30, unk38, unk40, unk48: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../unmapped/leaves/TableStoreLeaf1236d50.h"
#include "../../../unmapped/support/Objeb1100.h"

class MovementMessageMovementTypeChange : public TableStoreLeaf1236d50
{
public:
    virtual ~MovementMessageMovementTypeChange();

    std::uint64_t unk08;  // 08
    Objeb1100     unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    Objeb1100     unk50;  // 50
};
static_assert(offsetof(MovementMessageMovementTypeChange, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(MovementMessageMovementTypeChange, unk50) == 0x50, "unk50 offset");
