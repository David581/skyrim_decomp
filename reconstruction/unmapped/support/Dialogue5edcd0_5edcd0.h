// Source exposure: mixed (the pinned image listing and CrashLogger PDB layouts and community and sibling symbol declarations through MemoryManager.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from unmapped/support/DialogueItem_5ec490 and the pinned image listing.
// Adapted bodies: batch cleanup, allocation and response node construction follow unmapped/support/DialogueItem_5ec490.h at baa1c5bf (CC0-1.0).
// Dialogue5edcd0, Source5edcd0, Batch5edcd0, Response5edcd0, Node5edcd0, Function5edcd0, Collect, Clear, next, text, head, first, info, firstOnly, topic, speaker, response, value, size, count, batch, item, tail, unk00, unk28, Topic5edcd0, Info5edcd0, Speaker5edcd0, Idle5edcd0, Sound5edcd0, current: GUESS(low) STANDIN; the list starts later than DialogueItem's and has a separate selection flag.
// emotionType, emotionValue, voice, speakerIdle, listenerIdle, voiceSound, useEmotion, soundLip: CRASHLOGGER_PDB(59818@2026.10.24); layout of DialogueResponse, also seen in FreeFunction_5ed020.h.
// BSStringT_5ed020, Unit20dbd0, MemoryManager: from the included project headers, labelled there.
#pragma once

#include "../../bscore/MemoryManager.h"
#include "Unit20dbd0.h"
#include "FreeFunction_5ed020.h"

struct Topic5edcd0;
struct Info5edcd0;
struct Speaker5edcd0;
struct Idle5edcd0;
struct Sound5edcd0;

struct Source5edcd0
{
    std::uint64_t unk00[5];
    Unit20dbd0 text;
    Idle5edcd0* speakerIdle;
    Idle5edcd0* listenerIdle;
    Source5edcd0* next;
};
static_assert(offsetof(Source5edcd0, next) == 0x40, "next offset");

struct Batch5edcd0
{
    // Release the temporary response chain.
    inline ~Batch5edcd0() { Clear(); }
    void Clear(); // callee at 0x3f1010

    Source5edcd0* first = nullptr;
};

void Collect(Info5edcd0*, Batch5edcd0*); // callee at 0x3f2a60

struct Response5edcd0
{
    // Allocate a response on the game heap.
    static inline void* operator new(std::size_t size) { return MemoryManager::Instance().Allocate(size, 0, false); }
    Response5edcd0(Topic5edcd0*, Info5edcd0*, Speaker5edcd0*, Source5edcd0*); // callee at 0x5ed020

    BSStringT_5ed020 text;
    int emotionType;
    int emotionValue;
    const char* voice;
    Idle5edcd0* speakerIdle;
    Idle5edcd0* listenerIdle;
    Sound5edcd0* voiceSound;
    bool useEmotion;
    bool soundLip;
};
static_assert(sizeof(Response5edcd0) == 0x40, "response size");

struct Node5edcd0
{
    // Allocate a link on the game heap.
    static inline void* operator new(std::size_t size) { return MemoryManager::Instance().Allocate(size, 0, false); }
    // A new response ends the list.
    explicit inline Node5edcd0(Response5edcd0* value) : response(value), next(nullptr) {}

    Response5edcd0* response;
    Node5edcd0* next;
};

class Dialogue5edcd0
{
public:
    void Function5edcd0(void*, Topic5edcd0* topic, Info5edcd0* info, Speaker5edcd0* speaker);

    std::uint64_t unk00[3];
    Node5edcd0 head;
    std::uint64_t unk28;
    Info5edcd0* info;
    Topic5edcd0* topic;
    Node5edcd0* current;
    bool firstOnly;
};
static_assert(offsetof(Dialogue5edcd0, head) == 0x18, "head offset");
static_assert(offsetof(Dialogue5edcd0, firstOnly) == 0x48, "selection flag offset");
