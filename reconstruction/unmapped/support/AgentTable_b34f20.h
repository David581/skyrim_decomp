// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AgentTable_b34f20, Callbacks, Entry: GUESS(low) STANDIN; collision registration and dispatch tables
// callbacks, functions, supportsPredictive, symmetric, reusePrevious, ordering, count, normal, predictive, registrations, hasAgents: GUESS(low)
// regularCallback, predictiveCallback, Update, Register, table, index, first, second, originalFirst, originalSecond, callback, flags, agent, entry: GUESS(low)
#pragma once

struct AgentTable_b34f20
{
    // Aligned block copies and the 0x90 registration stride indicate 16-byte alignment.
    struct alignas(16) Callbacks
    {
        void (*functions[14])();
        bool supportsPredictive;
        bool symmetric;
        bool reusePrevious;
    };

    struct Entry
    {
        Callbacks callbacks;
        int ordering;
    };

    unsigned char unk00[0x14b0];
    int count;
    unsigned char unk14b4[12];
    unsigned char normal[32][32];
    unsigned char predictive[32][32];
    Entry registrations[22];
    unsigned char unk2920[0x31];
    bool hasAgents;
    unsigned char unk2952[0x26];
    void* regularCallback;
    void* predictiveCallback;

    void Update(void* table, int index, int first, int second, int originalFirst, int originalSecond, void* callback, int flags);  // callee at 0xb35ed0
    int Register(const Callbacks& agent, int first, int second);
};
