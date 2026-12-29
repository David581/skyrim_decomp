// Source exposure: mixed (the pinned image listing, RTTI, community declarations and CrashLogger, sibling and symbol names through included project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StepItems_adafb0, Entry, State, Link, Map, Context, Advance, Insert, ClearStorage: GUESS(low) STANDIN; step a snapshot with per-key state
// key, unk08, first, second, output, source, entries, size, mask, unk00, items, count, itemHeap, linkHeap, itemBytes, snapshot, itemBlock, context, linkBytes, linkBlock, links, i, time, numStates: GUESS(low)
// Owneraff070, Itemaff070, Functionaff070: GUESS(low); via Owneraff070_aff070.h
// Global20bce08, Allocator20bce08, unk: GUESS(low); via Global20bce08.h
// RayBatchAllocator, Get, Allocate, Release: GUESS(low); via RayBatch_c04c40.h
#pragma once

#include "Global20bce08.h"
#include "Owneraff070_aff070.h"
#include "RayBatch_c04c40.h"

struct StepItems_adafb0
{
    struct Entry
    {
        const void* key;
        char unk08[0x48];
    };

    // The step takes addresses at this stride. The meaning of the two words is unknown.
    struct State
    {
        std::uint64_t first;
        std::uint64_t second;
    };
    static_assert(sizeof(State) == 0x10, "state stride");
    static_assert(sizeof(Entry) == 0x50, "input stride");

    struct Link
    {
        State* output;
        const Entry* source;
    };

    struct Map
    {
        ~Map();  // callee at 0xaa6510
        void Insert(Allocator20bce08&, const void*, Link*);  // callee at 0xaa6a60
        void ClearStorage(Allocator20bce08&);  // callee at 0xaa66b0

        void* entries;
        int size;
        int mask;
    };

    struct Context : Owneraff070
    {
        Context();  // callee at 0xafe110

        // Give the map's heap storage back before destroying the map.
        ~Context() { entries.ClearStorage(Global20bce08::unk); }

        Map entries;
    };

    char unk00[0x10];
    Itemaff070** items;
    int count;

    void Advance(const Entry* source, State* output, float time, int numStates);
};
