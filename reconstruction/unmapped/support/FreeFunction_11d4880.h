// Source exposure: mixed (the pinned image listing; the included merged headers, labelled there: community and sibling declarations, CrashLogger PDB names, run-time type information).
// Code origin: original reconstruction from the pinned image listing, with the declarations of the included merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function11d4880, Function11d4c30, g_marker3250778, Candidate_11d4880, Candidates_11d4880, Source_11d4880, Scorer_11d4880, Marker_11d4880, Request_11d4880, Chooser_11d4880, kDone, kLocationFlag2, HasLocationFlag2, ReserveFirst, HasFlag8, Slot<index>, unk<offset>, all other members and parameters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/pathfinding/BSPathingLocation.h"

// What a source proposes.
struct Candidate_11d4880
{
    static constexpr std::int32_t kDone = 4;
    static constexpr std::uint8_t kLocationFlag2 = 2;

    Candidate_11d4880() : kind(0), location(), value(0.0f) { location.flags |= kLocationFlag2; }

    // Whether the location carries the flag that every new candidate starts with.
    bool HasLocationFlag2() const { return (location.flags & kLocationFlag2) > 0; }

    std::int32_t      kind;      // 00
    BSPathingLocation location;  // 08
    float             value;     // 38
};
static_assert(offsetof(Candidate_11d4880, location) == 0x08, "Candidate_11d4880::location offset");
static_assert(offsetof(Candidate_11d4880, value) == 0x38, "Candidate_11d4880::value offset");
static_assert(sizeof(Candidate_11d4880) == 0x40, "Candidate_11d4880 size");

// One candidate for each source, in scratch memory.
class Candidates_11d4880 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Starts with a number of empty candidates, or without any when there is no memory.
    explicit Candidates_11d4880(std::uint32_t a_count)
    {
        _size = 0;
        if (ReserveFirst(a_count) && a_count > 0) {
            Candidate_11d4880* item = data();
            for (std::uint32_t i = 0; i < a_count; ++i) {
                new (item) Candidate_11d4880();
                ++item;
            }
            _size = a_count;
        }
    }
    Candidates_11d4880(const Candidates_11d4880& a_other);  // declared only
    ~Candidates_11d4880()
    {
        Candidate_11d4880* item = data();
        if (item) {
            const std::uint32_t count = _size;
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~Candidate_11d4880();
                ++item;
            }
            Deallocate();
            _size = 0;
        }
    }

    // Asks for the first storage; false when there is no memory.
    bool ReserveFirst(std::uint32_t a_count)
    {
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
        return InitialReserve(functor, a_count, sizeof(Candidate_11d4880));
    }

    Candidate_11d4880* data() const { return static_cast<Candidate_11d4880*>(_data); }
    Candidate_11d4880& operator[](std::uint32_t a_index) { return data()[a_index]; }
};
static_assert(sizeof(Candidates_11d4880) == 0x20, "Candidates_11d4880 size");

class Source_11d4880
{
public:
    virtual ~Source_11d4880();                                               // 00
    virtual void Slot01();                                                   // 01
    virtual void Slot02();                                                   // 02
    virtual void Propose(const void* a_query, Candidate_11d4880& a_result);  // 03
};

class Scorer_11d4880
{
public:
    virtual ~Scorer_11d4880();                                        // 00
    virtual void Adjust(Source_11d4880* a_source, std::int32_t& a_kind);  // 01
};

class Marker_11d4880
{
public:
    virtual ~Marker_11d4880();                                             // 00
    virtual void Mark(const BSPathingLocation& a_location, float a_value);  // 01
};

struct Request_11d4880
{
    bool HasFlag8() const { return ((flags >> 8) & 1) != 0; }

    std::uint64_t unk00[26];  // 00
    std::uint32_t flags;      // D0
};
static_assert(offsetof(Request_11d4880, flags) == 0xD0, "Request_11d4880::flags offset");

struct Chooser_11d4880
{
    void Function11d4c30(std::int32_t a_kind, bool& a_mark);  // callee at 0x11d4c30

    std::uint64_t             unk00[5];  // 00
    BSTArray<Source_11d4880*> sources;   // 28
    std::uint64_t             unk40[2];  // 40
    Request_11d4880*          request;   // 50
    std::uint64_t             unk58[4];  // 58
    Scorer_11d4880*           scorer;    // 78
};
static_assert(offsetof(Chooser_11d4880, sources) == 0x28, "Chooser_11d4880::sources offset");
static_assert(offsetof(Chooser_11d4880, request) == 0x50, "Chooser_11d4880::request offset");
static_assert(offsetof(Chooser_11d4880, scorer) == 0x78, "Chooser_11d4880::scorer offset");

extern Marker_11d4880* g_marker3250778;  // data at 0x3250778

void Function11d4880(Chooser_11d4880* a_chooser, const void* a_query);  // compared: 0x11d4880
