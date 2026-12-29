// Source exposure: mixed (type names in the pinned image, through the included headers; the pinned image listing and its strings).
// Code origin: the class follows PeerHub_13e4aa0 of the merged unmapped/support/PeerHub_13e4aa0.h, the logging block WarnNoCallback13a56d0 of the merged unmapped/support/BatchOperation_13a56d0.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: PeerInUse, from PeerHub_13e4aa0 in unmapped/support/PeerHub_13e4aa0.h; LogThreadCheck13e4940, from WarnNoCallback13a56d0 in unmapped/support/BatchOperation_13a56d0.h; GetOwnerThread has the form of Item_13477c0::GetKeyOpt in unmapped/support/FreeFunction_13477c0.h (all this project, CC0-1.0)
// GetPeer, Function13e4a60, Reconnect, a_number: GUESS(low); as in PeerHub_13e4aa0.h
// PeerHub13e4940, Unk01, PeerInUse, GetOwnerThread, peers, current, unk82C8, ownerThread, a_thread, a_which: GUESS(low) STANDIN; that the numbers name threads is a guess from the message
// LogThreadCheck13e4940, kErrorLevel13e4940, gLogChannel_20d5020, g_text1b0d480: GUESS(low)
// PeerList13e4aa0, Peer13e4aa0, Pair_13d2d70, connection, Key_13477c0, Optional_13477c0, GetValue, Function128c360, Function128c380, Function128c1a0, Owner128c340, Obj12f8170, Obj12f81e0: GUESS(low) STANDIN; declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bssystem/Owner128c340.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "FreeFunction_13477c0.h"
#include "Obj12f8170.h"
#include "Obj12f81e0.h"
#include "PeerHub_13e4aa0.h"

extern "C" unsigned int gLogChannel_20d5020;  // data at 0x20d5020, the log channel of the message below
extern const char       g_text1b0d480[];      // data at 0x1b0d480, the message

constexpr std::int32_t kErrorLevel13e4940 = 4;

// Writes the message at 0x1b0d480 to both outputs as far as the channel lets it through.
inline void LogThreadCheck13e4940()
{
    if (!Function128c360(gLogChannel_20d5020, kErrorLevel13e4940)) {
        if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5020)) <= kErrorLevel13e4940) {
            Obj12f8170::Function12f8170(kErrorLevel13e4940, g_text1b0d480);
        }
        if (Function128c1a0(kErrorLevel13e4940, gLogChannel_20d5020)) {
            Obj12f81e0::Function12f81e0(kErrorLevel13e4940, g_text1b0d480);
        }
    }
}

// Keeps the peers and which of them are in use. Table: 0x1b0d438. Declared again because the
// optional number at 82CC of the merged PeerHub_13e4aa0 checks itself each time it is read, which this function does not.
class PeerHub13e4940
{
public:
    virtual ~PeerHub13e4940();                                                // 00
    virtual Pair_13d2d70* Unk01(Key_13477c0 a_thread, std::int32_t a_which);  // 01, compared: 0x13e4940
    virtual Peer13e4aa0*  GetPeer(std::int32_t a_which);                      // 02
    virtual const char*   Function13e4a60() const;                            // 03
    virtual void          Reconnect(std::int32_t a_number, std::int32_t a_which);  // 04, the merged 0x13e4aa0

    PeerList13e4aa0  peers;        // 0008
    std::size_t      current[20];  // 8228; guess: one for each peer
    std::uint32_t    unk82C8;      // 82C8
    Optional_13477c0 ownerThread;  // 82CC

private:
    // Returns the peer in use for a_which.
    Peer13e4aa0& PeerInUse(std::int32_t a_which) { return peers[current[a_which]]; }
    // Returns the thread that may use the peers.
    Optional_13477c0 GetOwnerThread() const { return ownerThread; }
};
static_assert(offsetof(PeerHub13e4940, peers) == 0x08, "PeerHub13e4940::peers offset");
static_assert(offsetof(PeerHub13e4940, current) == 0x8228, "PeerHub13e4940::current offset");
static_assert(offsetof(PeerHub13e4940, ownerThread) == 0x82CC, "PeerHub13e4940::ownerThread offset");
