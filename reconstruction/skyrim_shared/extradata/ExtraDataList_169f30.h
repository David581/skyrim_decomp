// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// ExtraDataList, BSExtraData, RefHandle, ExtraRefHandle, g_invalidRefHandle, GetByType, Function169f30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_invalidRefHandle;

struct RefHandle {
    RefHandle() : value(g_invalidRefHandle) {}

    std::uint32_t value;
};

struct BSExtraData {
    std::uint64_t vtable;
    BSExtraData* next;
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

struct ExtraRefHandle : BSExtraData {
    RefHandle handle;
};
static_assert(offsetof(ExtraRefHandle, handle) == 0x10, "ExtraRefHandle::handle offset");

class ExtraDataList {
public:
    const BSExtraData* GetByType(std::uint32_t a_type) const;
    RefHandle Function169f30() const;
};
