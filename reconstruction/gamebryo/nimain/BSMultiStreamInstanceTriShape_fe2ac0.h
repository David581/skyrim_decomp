// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSMultiStreamInstanceTriShape, HasPointer188, unk00, unk188: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSMultiStreamInstanceTriShape
{
public:
    std::uint64_t unk00[0x31];  // 00
    void*         unk188;       // 188

    bool HasPointer188() const;  // 0xfe2ac0
};
static_assert(offsetof(BSMultiStreamInstanceTriShape, unk188) == 0x188, "unk188 offset");
