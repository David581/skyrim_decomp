// Source exposure: mixed (type names in the pinned image, through the included headers; the pinned image listing and its strings).
// Code origin: the class follows PeerHub_13e4aa0 of the merged unmapped/support/PeerHub_13e4aa0.h, the logging block WarnNoCallback13a56d0 of the merged unmapped/support/BatchOperation_13a56d0.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// 0x13e4940 PeerHub13e4940::Unk01
// Adapted bodies: PeerInUse, from PeerHub_13e4aa0 in unmapped/support/PeerHub_13e4aa0.h; LogThreadCheck13e4940, from WarnNoCallback13a56d0 in unmapped/support/BatchOperation_13a56d0.h (both this project, CC0-1.0)
#include "PeerHub13e4940.h"

// Returns the connection of the peer in use for a_which. Logs a message when a_thread is not the owner of the peers.
// NOTE: original quirk, the owner is read without a test whether there is one.
Pair_13d2d70* PeerHub13e4940::Unk01(Key_13477c0 a_thread, std::int32_t a_which)
{
    if (!(a_thread == GetOwnerThread().GetValue())) {
        LogThreadCheck13e4940();
    }
    return &PeerInUse(a_which).connection;
}
