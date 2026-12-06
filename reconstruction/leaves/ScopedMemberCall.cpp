// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// ScopedMemberCall, Host_1d92f0, Host_1f3420, Host_14b4d10, Host_14b4d70: GUESS(low) STANDIN; stand-in helper definitions
// 0x1d92f0 ScopedMemberCall::Host_1d92f0::Op1d92f0
// CI hash: 0x1d92f0 ?Op1d92f0@Host_1d92f0@ScopedMemberCall@@QEAAXPEAX@Z
// 0x1f3420 ScopedMemberCall::Host_1f3420::Op1f3420
// CI hash: 0x1f3420 ?Op1f3420@Host_1f3420@ScopedMemberCall@@QEAAXPEAX@Z
// 0x14b4d10 ScopedMemberCall::Host_14b4d10::Op14b4d10
// CI hash: 0x14b4d10 ?Op14b4d10@Host_14b4d10@ScopedMemberCall@@QEAAXPEAX@Z
// 0x14b4d70 ScopedMemberCall::Host_14b4d70::Op14b4d70
// CI hash: 0x14b4d70 ?Op14b4d70@Host_14b4d70@ScopedMemberCall@@QEAAXPEAX@Z
#include "ScopedMemberCall.h"

// Stand-in reconstructed helper.
void ScopedMemberCall::Host_1d92f0::Op1d92f0(void* a)
{
    ScopedMemberCall::ScopedCtx_147420 ctx(0x65u);
    m.Call(a);
}

// Stand-in reconstructed helper.
void ScopedMemberCall::Host_1f3420::Op1f3420(void* a)
{
    ScopedMemberCall::ScopedCtx_147420 ctx(0x65u);
    m.Call(a);
}

// Stand-in reconstructed helper.
void ScopedMemberCall::Host_14b4d10::Op14b4d10(void* a)
{
    ScopedMemberCall::ScopedCtx_147420 ctx(0x14u);
    m.Call(a);
}

// Stand-in reconstructed helper.
void ScopedMemberCall::Host_14b4d70::Op14b4d70(void* a)
{
    ScopedMemberCall::ScopedCtx_147420 ctx(0x14u);
    m.Call(a);
}

