// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// StaticTextSnapshotData, SnapshotEntry, SnapshotCharacter, SnapshotTarget, SnapshotColor: STANDIN GUESS(low)
// StaticTextSnapshotData::SetSelectColor, StaticTextSnapshotData::entries, StaticTextSnapshotData::count, StaticTextSnapshotData::selectColor: GUESS(low)
// SnapshotEntry::character, SnapshotEntry::aux, SnapshotCharacter::target, SetTargetColor: GUESS(low)
// SnapshotColor::raw, unk00, unk10: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

// A packed 32-bit colour with its own copy assignment.
struct SnapshotColor {
    SnapshotColor& operator=(const SnapshotColor& other)
    {
        raw = other.raw;
        return *this;
    }

    std::uint32_t raw;
};
static_assert(sizeof(SnapshotColor) == 0x4, "SnapshotColor size");

struct SnapshotTarget;

// Applies the colour to the target (external; its owner class is unknown).
void SetTargetColor(SnapshotTarget* target, const SnapshotColor& color);  // external

struct SnapshotCharacter {
    std::uint8_t    unk00[0x1E0];
    SnapshotTarget* target;
};
static_assert(offsetof(SnapshotCharacter, target) == 0x1E0, "target sits at 0x1E0");

struct SnapshotEntry {
    SnapshotCharacter* character;
    std::uint64_t      aux;
};
static_assert(sizeof(SnapshotEntry) == 0x10, "SnapshotEntry size");

class StaticTextSnapshotData {
public:
    // Stores the selection colour and applies it to every entry.
    void SetSelectColor(const SnapshotColor& color);  // compared: 0xe0a5c0

    SnapshotEntry* entries;
    std::uint64_t  count;
    std::uint8_t   unk10[0x10];
    SnapshotColor  selectColor;
};
static_assert(offsetof(StaticTextSnapshotData, count) == 0x8, "count sits at 0x8");
static_assert(offsetof(StaticTextSnapshotData, selectColor) == 0x20, "selectColor sits at 0x20");
