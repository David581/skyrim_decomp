// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMusicManager, BSIMusicType, musicQueue, current: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function11b4d50, MusicTypeArray, PushBack, g_defaultMusicType: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSIMusicType {
public:
    std::uint64_t unk00;
};

extern BSIMusicType g_defaultMusicType;

class MusicTypeArray {
public:
    void PushBack(BSIMusicType* const& a_value);

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
};

static_assert(sizeof(MusicTypeArray) == 0x18, "MusicTypeArray size");

class BSMusicManager {
public:
    void Function11b4d50();

    std::uint64_t unk00;
    std::uint64_t unk08;
    MusicTypeArray musicQueue;
    BSIMusicType* current;
};

static_assert(offsetof(BSMusicManager, musicQueue) == 0x10, "BSMusicManager::musicQueue offset");
static_assert(offsetof(BSMusicManager, current) == 0x28, "BSMusicManager::current offset");
