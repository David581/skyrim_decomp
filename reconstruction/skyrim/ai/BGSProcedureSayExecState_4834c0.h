// Source exposure: mixed (pinned image listing; project declaration of the buffer loader).
// Code origin: original, from the pinned image listing.
// BGSProcedureSayExecState, Function4834c0: GUESS(low)
// unk00, unk08: GUESS(low)
// LoadDataEndian: GUESS(low); name taken from the included buffer declaration
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h"

class BGSProcedureSayExecState
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08

    void Function4834c0(BGSLoadGameBuffer* a_buffer);
};
static_assert(offsetof(BGSProcedureSayExecState, unk08) == 0x08, "unk08 offset");
