// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// BGSMoviePlayer, MoviePlayer, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTEventSinkInputEvent, BSTEventSourceBSMusicEvent: GUESS(low)
#pragma once

#include <cstdint>

class MoviePlayer
{
public:
    virtual ~MoviePlayer();          // 00
    std::uint64_t unk08;             // 08
    std::uint64_t unk10;             // 10
    std::uint64_t unk18;             // 18
    std::uint64_t unk20;             // 20
    std::uint64_t unk28;             // 28
    std::uint64_t unk30;             // 30
    std::uint64_t unk38;             // 38
    std::uint64_t unk40;             // 40
    std::uint64_t unk48;             // 48
    std::uint64_t unk50;             // 50
};
static_assert(sizeof(MoviePlayer) == 0x58, "MoviePlayer size");

class BSTEventSinkInputEvent
{
public:
    virtual ~BSTEventSinkInputEvent();  // 00
};
static_assert(sizeof(BSTEventSinkInputEvent) == 0x8, "BSTEventSinkInputEvent size");

class BSTEventSourceBSMusicEvent
{
public:
    virtual ~BSTEventSourceBSMusicEvent();  // 00
    std::uint64_t unk08;                    // 08
    std::uint64_t unk10;                    // 10
    std::uint64_t unk18;                    // 18
    std::uint64_t unk20;                    // 20
    std::uint64_t unk28;                    // 28
    std::uint64_t unk30;                    // 30
    std::uint64_t unk38;                    // 38
    std::uint64_t unk40;                    // 40
    std::uint64_t unk48;                    // 48
    std::uint64_t unk50;                    // 50
};
static_assert(sizeof(BSTEventSourceBSMusicEvent) == 0x58, "BSTEventSourceBSMusicEvent size");

// The sink base sits at 0x58, so its vtable slot 0 is a compiler-generated adjustor thunk to the deleting destructor.
class BGSMoviePlayer : public MoviePlayer, public BSTEventSinkInputEvent, public BSTEventSourceBSMusicEvent
{
public:
    BGSMoviePlayer();
    virtual ~BGSMoviePlayer();       // 00
    std::uint64_t unkB8;             // B8
};
static_assert(sizeof(BGSMoviePlayer) == 0xC0, "BGSMoviePlayer size");
