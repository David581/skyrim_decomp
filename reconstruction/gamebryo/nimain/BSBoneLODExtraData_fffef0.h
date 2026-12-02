// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSBoneLODExtraData, Entry, Member, entries, unk00, member08, Functionfffef0, Release: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSBoneLODExtraData {
public:
    struct Member {
        std::uint64_t unk00;

        void Release();
    };
    static_assert(sizeof(Member) == 0x8, "Member size");

    struct Entry {
        std::uint64_t unk00;
        Member member08;
    };
    static_assert(offsetof(Entry, member08) == 0x8, "Entry::member08 offset");
    static_assert(sizeof(Entry) == 0x10, "Entry size");

    Entry* entries;

    void Functionfffef0(std::uint32_t a_index, std::uint32_t a_count);
};
static_assert(offsetof(BSBoneLODExtraData, entries) == 0x0, "BSBoneLODExtraData::entries offset");
