// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of exemplar 0x17ef60 (bscore/BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_16__): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x7dd0c0 Owner7dd0c0::Resize
// CI hash: 0x7dd0c0 ?Resize@Owner7dd0c0@@UEAA_NIIIII@Z
#include "Owner7dd0c0.h"

// guess: same compiled code as exemplar 0x17ef60 apart from relocated fields; its role here is not established.
bool Owner7dd0c0::Resize(
    std::uint32_t minimum, std::uint32_t frontCount, std::uint32_t shiftCount,
    std::uint32_t backCount, std::uint32_t elementSize)
{
    return Func0ce2780(allocator, minimum, frontCount, shiftCount, backCount, elementSize, 2080);
}
