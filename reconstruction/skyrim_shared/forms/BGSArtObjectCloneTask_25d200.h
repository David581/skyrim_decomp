// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSArtObjectCloneTask, Function25d200: GUESS(low)
// unk00, unk0C, unk10, unk80: GUESS(low)
#pragma once

#include <cstdint>

class BGSArtObjectCloneTask
{
public:
    bool Function25d200();

private:
    std::uint8_t unk00[0x0C];  // 00, layout not yet known
    std::int32_t unk0C;        // 0C
    std::uint8_t unk10[0x70];  // 10, layout not yet known
    void*        unk80;        // 80
};
