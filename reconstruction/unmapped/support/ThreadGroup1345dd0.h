// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// ThreadGroup1345dd0, StartedThreads1345dd0, ThreadStarter1345dd0, ThreadOptions1345dd0, ThreadNames1345dd0, ThreadNumbers1345dd0, WorkerPool1345dd0: GUESS(low) STANDIN; the classes are not identified. The merged Host1345d90 is a view of the starter and EntryTable_1346a70 one of the group, both without types or this constructor
// Worker1345dd0, StartedThread1345dd0, ThreadFunction1345dd0: GUESS(low)
// Start, names, numbers, room, run, pool, options, firstIndex, starter, started, count, threads, workers, unk0000: GUESS(low); from what the callee at 0x1347f50 does with them
// a_other, a_run, a_pool, a_options, a_starter, a_count: GUESS(low)
// Buffer1281e30, Buffer13463c0: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "Buffer1281e30.h"
#include "Buffer13463c0.h"

struct Worker1345dd0;         // one element of the pool, 0x8698 bytes
struct StartedThread1345dd0;  // what is kept of a thread that was started, 0x20 bytes

// What each thread runs, with the element that belongs to it.
using ThreadFunction1345dd0 = void (*)(Worker1345dd0* a_worker);

// The names of the threads; the first four fit in place.
struct ThreadNames1345dd0 : Buffer1281e30
{
    const char* room[4];  // 20
};
static_assert(sizeof(ThreadNames1345dd0) == 0x40, "ThreadNames1345dd0 size");

// A number for each thread; the first four fit in place.
struct ThreadNumbers1345dd0 : Buffer13463c0
{
    std::uint32_t room[4];  // 20
};
static_assert(sizeof(ThreadNumbers1345dd0) == 0x30, "ThreadNumbers1345dd0 size");

// The names and the numbers. Declared again because the merged ListPair_1345ec0, whose copy constructor this is, gives the numbers
// room for one only, so it ends at 0x68 instead of 0x70, and its lists do not call the two merged destructors.
struct ThreadOptions1345dd0
{
    ThreadOptions1345dd0(const ThreadOptions1345dd0& a_other);  // callee at 0x1345ec0, declared only

    ThreadNames1345dd0   names;    // 00
    ThreadNumbers1345dd0 numbers;  // 40
};
static_assert(offsetof(ThreadOptions1345dd0, numbers) == 0x40, "ThreadOptions1345dd0::numbers offset");
static_assert(sizeof(ThreadOptions1345dd0) == 0x70, "ThreadOptions1345dd0 size");

// Elements that each get a thread of their own.
struct WorkerPool1345dd0
{
    std::uint8_t   unk0000[0x55C8];  // 0000, guess: the merged EndpointRouter_13469e0
    std::size_t    count;            // 55C8
    Worker1345dd0* workers;          // 55D0
};
static_assert(offsetof(WorkerPool1345dd0, count) == 0x55C8, "WorkerPool1345dd0::count offset");

// Knows how to start the threads of a pool.
struct ThreadStarter1345dd0
{
    // Copies the options and starts with the first element.
    ThreadStarter1345dd0(ThreadFunction1345dd0 a_run, WorkerPool1345dd0* a_pool, const ThreadOptions1345dd0& a_options) :
        run(a_run),
        pool(a_pool),
        options(a_options),
        firstIndex(0)
    {
    }

    // Starts a_count threads and returns what it keeps of them; null when the pool has fewer elements.
    StartedThread1345dd0* Start(std::size_t a_count);  // callee at 0x1347f50, declared only

    ThreadFunction1345dd0 run;         // 00
    WorkerPool1345dd0*    pool;        // 08
    ThreadOptions1345dd0  options;     // 10
    std::size_t           firstIndex;  // 80
};
static_assert(offsetof(ThreadStarter1345dd0, options) == 0x10, "ThreadStarter1345dd0::options offset");
static_assert(sizeof(ThreadStarter1345dd0) == 0x88, "ThreadStarter1345dd0 size");

// The threads that a starter has started. The image has a function that works on this object alone, at 0x1348ec0: it ends the
// threads and starts another number of them. The merged EntryArray1348ec0 is a view of the class for that function.
class StartedThreads1345dd0
{
public:
    // Keeps a copy of the starter and has it start a_count threads.
    StartedThreads1345dd0(const ThreadStarter1345dd0& a_starter, std::size_t a_count) :
        starter(a_starter),
        count(a_count),
        threads(starter.Start(a_count))
    {
    }
    ~StartedThreads1345dd0();  // ends the threads, as in the merged view; declared only

    ThreadStarter1345dd0  starter;  // 00
    std::size_t           count;    // 88
    StartedThread1345dd0* threads;  // 90
};
static_assert(offsetof(StartedThreads1345dd0, count) == 0x88, "StartedThreads1345dd0::count offset");
static_assert(offsetof(StartedThreads1345dd0, threads) == 0x90, "StartedThreads1345dd0::threads offset");
static_assert(sizeof(StartedThreads1345dd0) == 0x98, "StartedThreads1345dd0 size");

// The threads of a pool, one for each element.
class ThreadGroup1345dd0
{
public:
    ThreadGroup1345dd0(ThreadFunction1345dd0 a_run, WorkerPool1345dd0* a_pool, const ThreadOptions1345dd0& a_options);  // compared: 0x1345dd0
    ~ThreadGroup1345dd0();  // 0x1346a70, merged as the destructor of EntryTable_1346a70; declared only

    StartedThreads1345dd0 started;  // 00
};
static_assert(sizeof(ThreadGroup1345dd0) == 0x98, "ThreadGroup1345dd0 size");
