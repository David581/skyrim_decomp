// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// GFxSprite, Functiond5d290, TargetObject, Dispatch, Prepare, unk00, target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TargetObject {
    void Dispatch(std::uint32_t a_value);
};

class GFxSprite {
public:
    void Prepare(bool a_flag);
    void Functiond5d290(std::uint32_t a_value);

    std::uint8_t unk00[0x320];
    TargetObject* target;
};

static_assert(offsetof(GFxSprite, target) == 0x320, "GFxSprite::target offset");
