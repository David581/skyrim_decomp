// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ExtraDataList, Function1722a0, Handle32, ExtraDataEntry, GetByType, kDefaultHandle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Handle32 {
    std::uint32_t value;

    Handle32() : value(0) {}
};

struct ExtraDataEntry {
    std::uint64_t unk00;
    std::uint64_t unk08;
    Handle32 handle;
};
static_assert(offsetof(ExtraDataEntry, handle) == 0x10, "ExtraDataEntry::handle offset");

extern const Handle32 kDefaultHandle;

class ExtraDataList {
public:
    ExtraDataEntry* GetByType(std::uint32_t type) const;
    Handle32 Function1722a0() const;
};
