// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// ActorProcess, BGSPerkEntry, BGSEntryPointPerkEntry: EXE_RTTI
// BSTArray, BSTArray::RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24)
// MiddleHighProcessData, AIPerkData, perkData, GetType, entryData, header: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::RemovePerkEntry7282d0, PerkEntryList7282d0, EntryData7282d0, entries, capacity, counter, used, Find, RemoveAt, items, entryPoint, entriesByPoint, kEntryPointType, kEntryPointCount, kNotFound, SlotA, SlotB, SlotC, gap00, gap0C, gap000, gap11, entry, pointEntry, list, index, at, first, from, count, stride, target, found: GUESS(low)
// middleHigh: GUESS(low); the community header declares a member of this name and offset in AIProcess, the community name of this class
#pragma once

#include <cstddef>
#include <cstdint>

class BGSPerkEntry
{
public:
    static constexpr std::int32_t kEntryPointType = 2;

    virtual void SlotA();
    virtual void SlotB();
    virtual void SlotC();
    virtual ~BGSPerkEntry();
    // slot 4
    virtual std::int32_t GetType() const = 0;

    std::uint64_t header;
};

struct EntryData7282d0
{
    std::uint8_t entryPoint;
    std::uint8_t gap11[0x7];
};

class BGSEntryPointPerkEntry : public BGSPerkEntry
{
public:
    // 0x10
    EntryData7282d0 entryData;
};
static_assert(0x10 == offsetof(BGSEntryPointPerkEntry, entryData), "entry data at 0x10");

// The CrashLogger PDB gives the element mover's owner as BSTArray, with `this` at the element count.
class BSTArray
{
public:
    // Moves count elements of the given stride from index `from` down to index `first`.
    void RemoveElements(void* data, std::uint32_t first, std::uint32_t from, std::uint32_t count, std::uint32_t stride);

    std::uint32_t used;
};

struct PerkEntryList7282d0
{
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    std::uint32_t Find(const BGSPerkEntry* target) const
    {
        std::uint32_t found = kNotFound;
        for (std::uint32_t index = 0; index < counter.used && found == kNotFound; ++index) {
            if (entries[index] == target) {
                found = index;
            }
        }
        return found;
    }

    void RemoveAt(std::uint32_t at)
    {
        BGSPerkEntry** const items = entries;
        if (counter.used == 1) {
            if (items) {
                counter.used = 0;
            }
        } else {
            counter.RemoveElements(items, at, at + 1, counter.used - at - 1, sizeof(BGSPerkEntry*));
            --counter.used;
        }
    }

    BGSPerkEntry** entries;
    std::uint32_t capacity;
    std::uint32_t gap0C;
    // 0x10
    BSTArray counter;
};
static_assert(0x18 == sizeof(PerkEntryList7282d0), "one list per entry point");

class AIPerkData
{
public:
    static constexpr std::uint8_t kEntryPointCount = 0x5C;

    PerkEntryList7282d0 entriesByPoint[kEntryPointCount];
};

class MiddleHighProcessData
{
public:
    std::uint8_t gap000[0x288];
    // 0x288
    AIPerkData* perkData;
};

class ActorProcess
{
public:
    // Takes an entry point perk entry out of the list kept for its entry point.
    void RemovePerkEntry7282d0(BGSPerkEntry* entry);

    std::uint64_t gap00;
    // 0x08
    MiddleHighProcessData* middleHigh;
};
static_assert(0x08 == offsetof(ActorProcess, middleHigh), "middle-high data at 0x08");
