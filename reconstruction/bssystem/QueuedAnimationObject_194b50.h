// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// QueuedAnimationObject, Function194b50, Function19c490: GUESS(low)
// unk00, unk08, state0C, unk10, unk18, field20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class QueuedAnimationObject;

// Follow-up routine reached by a tail jump; takes the object in its first argument.
void Function19c490(QueuedAnimationObject* a_self);

class QueuedAnimationObject
{
public:
    std::uint64_t unk00;    // 00
    std::uint32_t unk08;    // 08
    std::uint32_t state0C;  // 0C
    std::uint64_t unk10;    // 10
    std::uint64_t unk18;    // 18
    void*         field20;  // 20

    void Function194b50();  // 0x194b50
};
static_assert(offsetof(QueuedAnimationObject, state0C) == 0x0C, "QueuedAnimationObject::state0C offset");
static_assert(offsetof(QueuedAnimationObject, field20) == 0x20, "QueuedAnimationObject::field20 offset");
