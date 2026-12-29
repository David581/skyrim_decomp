// Source exposure: mixed (pinned image listing and community names in the included headers).
// Code origin: final job view adapted from unmapped/support/Object1481a20.h at 8b3d0a109e (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ~QueuedJob147e340 from unmapped/support/Object1481a20.cpp at 8b3d0a109e (CC0-1.0).
// Function147e340, QueuedJob147e340: GUESS(low) STANDIN; direct destruction suggests a concrete job
// input, session, operation, unk40, unk60, unk1090, unk10D0: GUESS(low)
#pragma once

#include "Allocator3356368.h"
#include "Object1481a20.h"

// Concrete view of Object1481fb0 for destruction through a job pointer.
class QueuedJob147e340 final : public DeletingLeaf13826f0, public Node130a390
{
public:
    // Detach from the peer before releasing the operation and session.
    ~QueuedJob147e340() override
    {
        Detach();
    }

    void AsyncSlot00() override;
    float AsyncSlot01() override;

    void* unk40[4];
    std::uint64_t unk60[2];
    ByteQueue1481a20 input;
    void* unk1090;
    bnet::UniquePtr<Session1481a20> session;
    Operation1481a20 operation;
    std::uint64_t unk10D0;
};
static_assert(offsetof(QueuedJob147e340, input) == offsetof(Object1481fb0, input), "input offset");
static_assert(offsetof(QueuedJob147e340, session) == offsetof(Object1481fb0, session), "session offset");
static_assert(offsetof(QueuedJob147e340, operation) == offsetof(Object1481fb0, operation), "operation offset");
static_assert(sizeof(QueuedJob147e340) == sizeof(Object1481fb0), "queued job size");

void Function147e340(QueuedJob147e340* a_job);
