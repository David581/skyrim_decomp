// Source exposure: mixed (community headers through the named merged headers; CrashLogger PDB names; the pinned image listing).
// Code origin: the play decision follows GFxSprite::Functiond5d550 of the merged thirdparty/scaleform/GFxSprite.cpp (0xd5d550); the rest is an original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxSprite, GFxASCharacter, GFxMovieRoot: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because the merged GFxSprite.h does not derive the sprite from the character that the two list steps take
// GFxSprite::movieRoot, GFxSprite::unk148: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEventId, GFxEventId::GFxEventId, a_id, id, unk04, unk08, unk0C, unk0D: GUESS(low) STANDIN; as in the merged MovieActionQueue_d45490.h, but with two bytes at 0x0C where that has one 16-bit member; declared again because its movie class has no member for the character at 0x24E0
// PlayListStep, kLeaveList, kKeepList, kJoinList, GetPlayListStep, a_inList, stopped, HasEventHandler, kFrameEvent, Functiond599d0, a_sprite, a_movie, a_event: GUESS(low)
// GFxASCharacter::Functiond36b00, AddToPlayList, a_movieRoot, state, flags, kUnloading, kInPlayList, kStopped, IsLoaded, IsInPlayList, IsStopped, unk0000, focused, unk000, unk098, unk0EC: GUESS(low)
// GFxSprite::unk0F0, GFxSprite::unk120: GUESS(low); only fill the space between the named members, not the members of the community class
#pragma once

#include <cstddef>
#include <cstdint>

class GFxASCharacter;

// What happened to a clip. A new one has no key and no mouse button.
struct GFxEventId
{
    // Names the event and leaves the other values at their defaults.
    explicit GFxEventId(std::uint32_t a_id) : id(a_id), unk04(0), unk08(0xFF000000), unk0C(0), unk0D(0) {}

    std::uint32_t id;     // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint8_t  unk0C;  // 0C
    std::uint8_t  unk0D;  // 0D
};
static_assert(sizeof(GFxEventId) == 0x10, "GFxEventId size");

// The top of a movie; only the member that the compared code reads is named.
class GFxMovieRoot
{
public:
    std::uint64_t   unk0000[0x49C];  // 0000
    GFxASCharacter* focused;         // 24E0
};
static_assert(offsetof(GFxMovieRoot, focused) == 0x24E0, "GFxMovieRoot::focused offset");

// A character that scripts can reach.
class GFxASCharacter
{
public:
    static constexpr std::uint32_t kUnloading = 6;    // the number of the bit in state
    static constexpr std::uint32_t kStopped = 0xC;    // two bits of flags
    static constexpr std::uint32_t kInPlayList = 19;  // the number of the bit in flags

    void Functiond36b00(GFxMovieRoot* a_movieRoot);  // callee at 0xd36b00, which takes the character out of the movie's list
    void AddToPlayList(GFxMovieRoot* a_movieRoot);   // callee at 0xd310b0, the merged Characterd310b0::AddToPlayList

    // False once the character is being unloaded.
    bool IsLoaded() const { return ((state >> kUnloading) & 1) == 0; }
    // True while the character is in the movie's list.
    bool IsInPlayList() const { return ((flags >> kInPlayList) & 1) != 0; }
    // True when one of the two stop bits is set.
    bool IsStopped() const { return (flags & kStopped) != 0; }

    std::uint16_t unk000[0x4B];  // 000
    std::uint16_t state;         // 096
    std::uint32_t unk098[0x14];  // 098
    std::uint32_t flags;         // 0E8
    std::uint32_t unk0EC;        // 0EC
};
static_assert(offsetof(GFxASCharacter, state) == 0x96, "GFxASCharacter::state offset");
static_assert(offsetof(GFxASCharacter, flags) == 0xE8, "GFxASCharacter::flags offset");

// A movie clip.
class GFxSprite : public GFxASCharacter
{
public:
    // The event whose handler keeps a clip in the list although it does not play.
    static constexpr std::uint32_t kFrameEvent = 2;

    enum PlayListStep : std::int32_t
    {
        kLeaveList = -1,
        kKeepList = 0,
        kJoinList = 1
    };

    bool         HasEventHandler(const GFxEventId& a_event);  // callee at 0xd62d50, the merged GFxSprite_d62d50::HasEventHandler
    PlayListStep GetPlayListStep(bool a_inList);  // defined in the unit

    std::uint32_t unk0F0[0xA];  // 0F0
    GFxMovieRoot* movieRoot;    // 118
    std::uint64_t unk120[5];    // 120
    std::uint32_t unk148;       // 148; zero while the clip plays
};
static_assert(offsetof(GFxSprite, movieRoot) == 0x118, "GFxSprite::movieRoot offset");
static_assert(offsetof(GFxSprite, unk148) == 0x148, "GFxSprite::unk148 offset");

void Functiond599d0(GFxSprite* a_sprite, GFxMovieRoot* a_movie);  // compared: 0xd599d0
