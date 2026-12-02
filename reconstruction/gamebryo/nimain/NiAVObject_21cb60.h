// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiAVObject, Function21cb60, Entry, GetTargetObject: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiAVObject {
public:
    struct Entry {
        std::uint64_t value;
        std::uint64_t unk08;
        std::uint64_t unk10;
        std::uint64_t unk18;
        std::uint64_t unk20;
        std::uint64_t unk28;
        std::uint64_t unk30;
        std::uint64_t unk38;
        std::uint64_t unk40;
        std::uint64_t unk48;
        std::uint64_t unk50;
        std::uint64_t unk58;
        std::uint64_t unk60;
        std::uint64_t unk68;
        std::uint64_t unk70;
    };
    static_assert(sizeof(Entry) == 0x78, "Entry size mismatch");
    static_assert(offsetof(Entry, value) == 0x0, "Entry::value offset mismatch");

    bool Function21cb60(std::int32_t a_index) const;

    std::uint64_t unk00;
    std::uint64_t unk08;
    Entry entries[1];
};

static_assert(offsetof(NiAVObject, entries) == 0x10, "NiAVObject::entries offset mismatch");

std::uint64_t GetTargetObject(std::uint32_t a_id);
