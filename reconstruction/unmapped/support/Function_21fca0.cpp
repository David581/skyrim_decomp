// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x21fca0 Function_21fca0::Function21fca0
// CI hash: 0x21fca0 ?Function21fca0@Function_21fca0@@QEAAX_N@Z
// Adapted bodies: none
#include "Function_21fca0.h"
#include <cstring>

namespace {
// Returns the value the poll helper writes through its last argument (guess).
inline float ReadVal(std::uint64_t* a_unk20Ptr, void* a_unk10Ptr, bool a_flag, std::uint64_t a_unk20Val)
{
    float out;
    Helper_7c70d0(a_unk20Ptr, a_unk10Ptr, a_flag, a_unk20Val, &out);
    return out;
}
}

// Polls a float value and stores its bits in the member word (guess).
void Function_21fca0::Function21fca0(bool a_flag)
{
    float v = ReadVal(&unk20, &unk10, a_flag, unk20);
    std::memcpy(&val18, &v, sizeof(val18));
}
