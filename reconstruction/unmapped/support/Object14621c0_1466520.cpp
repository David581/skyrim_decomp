// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class is the merged Object14621c0 of unmapped/support/Object14621c0.h, and the error text comes from Connection146b780.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1466520 Object14621c0::Slot02
// CI hash: 0x1466520 ?Slot02@Object14621c0@@UEAAXXZ
// Adapted bodies: none.
// host: GUESS(low); the other names as labelled in the header
#include "Object14621c0_1466520.h"

// Makes the child that connects the socket of a_job to a_host and tells a_job how that ended. The connect job gets no queue.
inline bnet::UniquePtr<ConnectJob1466520> MakeConnectChild(Object14621c0* a_job, const wchar_t* a_host)
{
    return bnet::UniquePtr<ConnectJob1466520>(
        MakeConnectJob145f2b0(a_job->shared158, a_host, a_job->unk3C0, nullptr, ConnectReply1466520{ a_job }), &DeleteJob145d100);
}

// Starts the job: adds a child that connects the socket to the host and the port. When the job was cancelled before, it ends with an error instead.
void Object14621c0::Slot02()
{
    if (flag11) {
        Function146a160(this, kAbortedError, ErrorInfo146b780(Text_1b1cf60));
    } else {
        const wchar_t* const host = text180.Get();
        Slot00(MakeConnectChild(this, host));
    }
}
