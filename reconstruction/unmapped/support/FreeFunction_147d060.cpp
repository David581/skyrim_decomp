// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names through the included SocketJob147f2e0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the function is the one that HostReply147f2e0 declares.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x147d060 HostReply147f2e0::operator()
// CI hash: 0x147d060 ??RHostReply147f2e0@@QEAAXU?$CallbackParams@Uvoid_t@bnet_std@@V?$InlineReplyText@$0CAA@@bnet@@@bnet@@@Z
// Adapted bodies: none.
#include "FreeFunction_147d060.h"

// Records the error of a failed reply; otherwise makes the job for the host and hands it to the client.
void HostReply147f2e0::operator()(SocketCallback147f2e0::Params a_params)
{
    Client_147d060* const client = static_cast<Client_147d060*>(owner);
    if (a_params.result != 0) {
        client->Slot05(a_params.result);
        client->transport->error.Set(a_params.info);
    } else {
        client->unk210 += 0.5f;
        SocketJob147f2e0* const made =
            client->MakeJob(client->host.heap.capacity() > 0 ? client->host.heap.data() : client->host.local);
        bnet::UniquePtr<SocketJob147f2e0> job(made, &DestroyJob_147d060);
        client->request = Request_147d060(job.Get());
        // PrimaryBase130a390 and JobBase147f2e0 are two merged views of the same first base.
        client->CompositeBase130a390::Slot00(std::move(reinterpret_cast<bnet::UniquePtr<PrimaryBase130a390>&>(job)));
    }
}
