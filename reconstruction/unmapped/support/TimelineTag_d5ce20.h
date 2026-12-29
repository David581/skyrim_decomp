// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the search follows List_d5f4c0 of the merged unmapped/support/FreeFunction_d5f4c0.h (0xd5f4c0); the rest is an original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: TimelineSnapshot_d5ce20::UpperBound and FindEntry from List_d5f4c0 (reconstruction/unmapped/support/FreeFunction_d5f4c0.h)
// TimelineTag_d5ce20, Slot00 to Slot06, TraceTag, AddToSnapshot, a_name, a_snapshot, a_frame: GUESS(low) STANDIN; the owner is not identified, its table at 0x1a2a6e0 has no type information
// TimelineTag_d5ce20::Functiond483a0: GUESS(low); as in the merged unmapped/support/Objd483a0.h, whose class has no virtual functions
// SnapshotEntry_d5ce20, unk00, unk08, frame, depth, tag18 to tag58, state60, flags61, KeepsOld, SetTags, a_tag: GUESS(low) STANDIN; the entry of the merged FreeFunction_d5b7b0.h, which keeps plain numbers where this function stores objects
// EntryFlags_d5ce20, kNone, kHasTags, kKeepsOld, a_left, a_right: GUESS(low)
// EntryArray_d5ce20, data, size: GUESS(low) STANDIN
// TimelineSnapshot_d5ce20, entries, UpperBound, FindEntry, CreateEntry, a_entries, a_depth, first, length, half, middle, last, position, entry: GUESS(low) STANDIN; declared again because the entries of the merged List_d5f4c0 keep plain numbers instead of the tags
// g_tag_d5f4c0: GUESS(low); as in the merged unmapped/support/FreeFunction_d5f4c0.h
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_tag_d5f4c0[];  // global: 0x1b580c4

class TimelineTag_d5ce20;

// The flags of an entry.
enum class EntryFlags_d5ce20 : std::uint8_t
{
    kNone = 0,
    kHasTags = 1,
    kKeepsOld = 2
};

// Returns the flags that are set on both sides.
constexpr EntryFlags_d5ce20 operator&(EntryFlags_d5ce20 a_left, EntryFlags_d5ce20 a_right)
{
    return static_cast<EntryFlags_d5ce20>(static_cast<std::uint8_t>(a_left) & static_cast<std::uint8_t>(a_right));
}

// Sets the flags of a_right on the left side.
inline EntryFlags_d5ce20& operator|=(EntryFlags_d5ce20& a_left, EntryFlags_d5ce20 a_right)
{
    a_left = static_cast<EntryFlags_d5ce20>(static_cast<std::uint8_t>(a_left) | static_cast<std::uint8_t>(a_right));
    return a_left;
}

// What a snapshot of the timeline knows about one depth.
struct SnapshotEntry_d5ce20
{
    // True when the entry must stay as it is.
    bool KeepsOld() const { return (flags61 & EntryFlags_d5ce20::kKeepsOld) != EntryFlags_d5ce20::kNone; }

    // Lets one tag stand for every property of the entry.
    void SetTags(TimelineTag_d5ce20* a_tag)
    {
        tag18 = tag20 = tag28 = tag30 = tag38 = tag40 = tag48 = tag50 = tag58 = a_tag;
    }

    std::uint64_t       unk00;    // 00
    std::uint64_t       unk08;    // 08
    std::uint32_t       frame;    // 10
    std::int32_t        depth;    // 14
    TimelineTag_d5ce20* tag18;    // 18
    TimelineTag_d5ce20* tag20;    // 20
    TimelineTag_d5ce20* tag28;    // 28
    TimelineTag_d5ce20* tag30;    // 30
    TimelineTag_d5ce20* tag38;    // 38
    TimelineTag_d5ce20* tag40;    // 40
    TimelineTag_d5ce20* tag48;    // 48
    TimelineTag_d5ce20* tag50;    // 50
    TimelineTag_d5ce20* tag58;    // 58
    std::uint8_t        state60;  // 60
    EntryFlags_d5ce20   flags61;  // 61
};
static_assert(offsetof(SnapshotEntry_d5ce20, depth) == 0x14, "SnapshotEntry_d5ce20::depth offset");
static_assert(offsetof(SnapshotEntry_d5ce20, tag58) == 0x58, "SnapshotEntry_d5ce20::tag58 offset");
static_assert(sizeof(SnapshotEntry_d5ce20) == 0x68, "SnapshotEntry_d5ce20 size");

// An array of entries.
struct EntryArray_d5ce20
{
    SnapshotEntry_d5ce20** data;  // 00
    std::ptrdiff_t         size;  // 08
};

// The entries of a snapshot, sorted by depth.
struct TimelineSnapshot_d5ce20
{
    SnapshotEntry_d5ce20* CreateEntry(std::int32_t a_depth);  // callee at 0xd5b7b0, the merged Functiond5b7b0

    // Returns the position of the first entry that lies above the depth.
    static std::ptrdiff_t UpperBound(const EntryArray_d5ce20& a_entries, std::int32_t a_depth)
    {
        std::ptrdiff_t first = 0;
        std::ptrdiff_t length = a_entries.size;
        while (length > 0) {
            const std::ptrdiff_t half = length >> 1;
            const std::ptrdiff_t middle = first + half;
            if (a_depth < a_entries.data[middle]->depth) {
                length = half;
            } else {
                first = middle + 1;
                length = length - half - 1;
            }
        }
        return first;
    }

    // Returns the last entry of the depth, or null when there is none.
    SnapshotEntry_d5ce20* FindEntry(std::int32_t a_depth) const
    {
        const std::ptrdiff_t position = UpperBound(entries, a_depth);
        if (position != 0) {
            const std::ptrdiff_t last = position - 1;
            if (entries.data[last]->depth == a_depth) {
                return entries.data[last];
            }
        }
        return nullptr;
    }

    std::uint64_t     unk00[5];  // 00
    EntryArray_d5ce20 entries;   // 28
};
static_assert(offsetof(TimelineSnapshot_d5ce20, entries) == 0x28, "TimelineSnapshot_d5ce20::entries offset");

// One instruction of a timeline.
class TimelineTag_d5ce20
{
public:
    virtual void Slot00();                      // 00
    virtual void Slot01();                      // 01
    virtual void Slot02();                      // 02
    virtual void Slot03();                      // 03
    virtual void Slot04();                      // 04
    virtual void Slot05();                      // 05
    virtual void Slot06();                      // 06
    virtual void TraceTag(const char* a_name);  // 07

    void AddToSnapshot(TimelineSnapshot_d5ce20* a_snapshot, std::uint32_t a_frame);  // compared: 0xd5ce20

    std::uint16_t Functiond483a0() const;  // callee at 0xd483a0
};
