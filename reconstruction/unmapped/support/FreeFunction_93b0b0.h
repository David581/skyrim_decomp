// Source exposure: mixed (pinned image listing; CrashLogger PDB names; bscore/BSTHashMap_1200650.h iterator).
// Code origin: original reconstruction from the pinned image listing, except the bodies named under Adapted bodies in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Every type, member, global and function declared here (suffix _93b0b0), Function93b0b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Quest_93b0b0 {
    bool IsRunning();

    std::uint8_t unk00[0xDF];
    std::uint8_t type;
};
static_assert(offsetof(Quest_93b0b0, type) == 0xDF, "Quest_93b0b0::type offset");

struct Handle_93b0b0 {
    bool IsUsable();

    std::uint32_t value;
};

struct Array_93b0b0 {
    bool Passes();

    void* data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    std::uint32_t size;
    std::uint32_t unk14;
};

struct Target_93b0b0 {
    Handle_93b0b0 FindReferenceHandle(void* target, Quest_93b0b0* quest);
    Handle_93b0b0 FindTrackingHandle(Quest_93b0b0* quest);

    std::uint8_t unk00[0x18];
    Array_93b0b0 primary;
    Array_93b0b0 secondary;
};
static_assert(offsetof(Target_93b0b0, primary) == 0x18, "Target_93b0b0::primary offset");
static_assert(offsetof(Target_93b0b0, secondary) == 0x30, "Target_93b0b0::secondary offset");

class TargetIterator_93b0b0 {
public:
    explicit TargetIterator_93b0b0(Target_93b0b0** start)
        : current(start)
    {
    }

    // User-provided, so each iterator is an object with a non-trivial lifetime.
    ~TargetIterator_93b0b0() {}

    bool operator!=(const TargetIterator_93b0b0& other) const { return current != other.current; }
    Target_93b0b0* operator*() const { return *current; }

    TargetIterator_93b0b0& operator++()
    {
        ++current;
        return *this;
    }

private:
    Target_93b0b0** current;
};

struct TargetArray_93b0b0 {
    TargetIterator_93b0b0 begin() const { return TargetIterator_93b0b0(size == 0 ? nullptr : data); }
    TargetIterator_93b0b0 end() const { return TargetIterator_93b0b0(size == 0 ? nullptr : data + size); }

    Target_93b0b0** data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    std::uint32_t size;
};

struct QuestEntry_93b0b0 {
    Quest_93b0b0* key;
    TargetArray_93b0b0* value;
    QuestEntry_93b0b0* next;
};

struct QuestTable_93b0b0 {
    struct Iterator {
        Iterator(QuestEntry_93b0b0* start, QuestEntry_93b0b0* finish)
            : cur(start), endPtr(finish)
        {
        }

        bool operator!=(const Iterator& other) const { return cur != other.cur; }
        QuestEntry_93b0b0& operator*() const { return *cur; }

        Iterator& operator++()
        {
            do {
                ++cur;
            } while (cur < endPtr && !cur->next);
            return *this;
        }

        QuestEntry_93b0b0* cur;
        QuestEntry_93b0b0* endPtr;
    };

    Iterator begin() const
    {
        QuestEntry_93b0b0* cur = nullptr;
        QuestEntry_93b0b0* endPtr = nullptr;
        if (entries) {
            endPtr = entries + capacity;
            bool found = false;
            cur = entries;
            while (!found && cur < endPtr) {
                if (cur->next) {
                    found = true;
                } else {
                    ++cur;
                }
            }
        }
        return Iterator(cur, endPtr);
    }

    Iterator end() const
    {
        QuestEntry_93b0b0* endPtr = entries ? entries + capacity : nullptr;
        return Iterator(endPtr, endPtr);
    }

    std::uint32_t unk00;
    std::uint32_t capacity;
    std::uint8_t unk08[0x18];
    QuestEntry_93b0b0* entries;
};
static_assert(offsetof(QuestTable_93b0b0, entries) == 0x20, "QuestTable_93b0b0::entries offset");

struct MarkerStorage_93b0b0 {
    std::uint8_t unk00[0x25C];
    std::uint32_t count;
};

struct MarkerList_93b0b0 {
    std::uint8_t unk00[0x1260];
    MarkerStorage_93b0b0 storage;
};
static_assert(offsetof(MarkerList_93b0b0, storage) == 0x1260, "MarkerList_93b0b0::storage offset");

extern bool g_showQuestMarkers_93b0b0;
extern bool g_allowAllQuestTypes_93b0b0;
extern std::uint32_t g_primaryOnlyPriority_93b0b0;
extern std::uint32_t g_secondaryPriority_93b0b0;

void AddMarker_93b0b0(MarkerList_93b0b0* markers, MarkerList_93b0b0* owner, MarkerStorage_93b0b0* storage, const Handle_93b0b0& handle, std::uint32_t priority);

std::uint32_t Function93b0b0(QuestTable_93b0b0* table, MarkerList_93b0b0* markers);
