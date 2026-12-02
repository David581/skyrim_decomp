// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// ExtraDataList, Function164db0, BSExtraData164db0, HandleValue164db0, GetExtraData, g_defaultHandle164db0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HandleValue164db0 {
    std::uint32_t value;

    HandleValue164db0(const HandleValue164db0& a_rhs) : value(a_rhs.value) {}
};
static_assert(sizeof(HandleValue164db0) == 0x4, "HandleValue164db0 size");

struct BSExtraData164db0 {
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    HandleValue164db0 handle;
};
static_assert(offsetof(BSExtraData164db0, handle) == 0x18, "BSExtraData164db0::handle offset");

extern HandleValue164db0 g_defaultHandle164db0;

class ExtraDataList {
public:
    BSExtraData164db0* GetExtraData(std::uint32_t a_type) const;
    HandleValue164db0 Function164db0() const;
};
