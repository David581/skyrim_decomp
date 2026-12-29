// Source exposure: mixed (the sibling Fallout 4 decompilation, CrashLogger PDB names, the pinned image listing; through the included headers, community headers).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing.
// Adapted bodies: ActionArray_fcc2f0::ActionArray_fcc2f0 (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_9_o2.cpp, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0xfcc2f0 ActionArray_fcc2f0::ActionArray_fcc2f0
// CI hash: 0xfcc2f0 ??0ActionArray_fcc2f0@@QEAA@PEBT__m128@@II@Z
#include "ActionArray_fcc2f0.h"

#include <cstring>

#include "../../bscore/MemoryManager.h"
#include "FreeFunction_10c240.h"

// The buffer has room for a_totalVectors vectors and one end entry. All of it is cleared before the used vectors are copied in.
ActionArray_fcc2f0::ActionArray_fcc2f0(const __m128* a_source, std::uint32_t a_usedVectors, std::uint32_t a_totalVectors)
{
    unk00 = nullptr;
    unk08 = a_totalVectors + gObjfcc5a0EntrySizes[kFunctionfcb910KindEnd];
    unk0C = a_usedVectors;
    unk10 = 0;

    const std::uint32_t capacityBytes = unk08 * static_cast<std::uint32_t>(sizeof(__m128));
    const std::uint32_t usedBytes = unk0C * static_cast<std::uint32_t>(sizeof(__m128));
    unk00 = static_cast<__m128*>(MemoryManager::Instance().Allocate(capacityBytes, alignof(__m128), true));
    std::memset(unk00, 0, capacityBytes);
    Function10c240(unk00, capacityBytes, a_source, usedBytes);

    for (__m128* entry = unk00; entry != nullptr; entry = NextAction(entry)) {
        ++unk10;
    }
}
