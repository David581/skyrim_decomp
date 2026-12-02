// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// PathingRequestHide, Write: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, data100, value130, WriteBase, writer: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/FreeFunction_11b8320.h"

class PathingRequestHide
{
public:
    void WriteBase(Writer_11b8320* writer);
    void Write(Writer_11b8320* writer);

    std::uint64_t unk00[0x20];
    Data_11b8320 data100;
    float value130;
};

static_assert(offsetof(PathingRequestHide, data100) == 0x100, "PathingRequestHide::data100 offset");
static_assert(offsetof(PathingRequestHide, value130) == 0x130, "PathingRequestHide::value130 offset");
