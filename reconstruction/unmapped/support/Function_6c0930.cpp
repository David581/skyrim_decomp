// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x21fca0 (unmapped/support/Function_21fca0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x6c0930 Function_6c0930::Function6c0930
// CI hash: 0x6c0930 ?Function6c0930@Function_6c0930@@QEAAX_N@Z
// Adapted bodies: none
#include "Function_6c0930.h"
#include <cstring>

namespace {
// Returns the value the poll helper writes through its last argument (guess).
inline float ReadVal(std::uint64_t* a_unk20Ptr, void* a_unk10Ptr, bool a_flag, std::uint64_t a_unk20Val)
{
    float out;
    Helper_7c7010(a_unk20Ptr, a_unk10Ptr, a_flag, a_unk20Val, &out);
    return out;
}
}

// guess: same compiled code as exemplar 0x21fca0 apart from relocated fields; its role here is not established.
void Function_6c0930::Function6c0930(bool a_flag)
{
    float v = ReadVal(&unk20, &unk10, a_flag, unk20);
    std::memcpy(&val18, &v, sizeof(val18));
}
