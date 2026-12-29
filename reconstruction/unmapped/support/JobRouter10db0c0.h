// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Job10db0c0, Queue10db0c0, JobRouter10db0c0: STANDIN GUESS(low); requests with a type code and a shared context
// DispatchJob10db0c0, Process, type, router, queue, job, flag: GUESS(low); handler suffixes distinguish the callees
#pragma once

#include <cstdint>

struct Queue10db0c0;
struct JobRouter10db0c0;

struct Job10db0c0
{
    std::uint8_t type;
    std::uint8_t unk01[0x27];
    JobRouter10db0c0* router;
};

struct JobRouter10db0c0
{
    int Process1108a30(Queue10db0c0& queue, Job10db0c0& job, bool& flag);  // callee at 0x1108a30
    int Process110aee0(Queue10db0c0& queue, Job10db0c0& job);  // callee at 0x110aee0
    int Process110ac40(Queue10db0c0& queue, Job10db0c0& job);  // callee at 0x110ac40
    int Process110afd0(Queue10db0c0& queue, Job10db0c0& job);  // callee at 0x110afd0
    int Process110b230(Queue10db0c0& queue, Job10db0c0& job);  // callee at 0x110b230
    int Process110b450(Queue10db0c0& queue, Job10db0c0& job);  // callee at 0x110b450
    int Process110b520(Queue10db0c0& queue, Job10db0c0& job);  // callee at 0x110b520
    int Process110b650(Queue10db0c0& queue, Job10db0c0& job);  // callee at 0x110b650
    int Process110b740(Queue10db0c0& queue, Job10db0c0& job);  // callee at 0x110b740
    int Process110b820(Queue10db0c0& queue, Job10db0c0& job);  // callee at 0x110b820
    int Process110b9d0(Queue10db0c0& queue, Job10db0c0& job);  // callee at 0x110b9d0
    int Process110a1b0(Queue10db0c0& queue, Job10db0c0& job);  // callee at 0x110a1b0
    int Process110ba80(Queue10db0c0& queue, Job10db0c0& job);  // callee at 0x110ba80
    int Process110c490(Queue10db0c0& queue, Job10db0c0& job);  // callee at 0x110c490
};

int DispatchJob10db0c0(Queue10db0c0& queue, Job10db0c0& job);
