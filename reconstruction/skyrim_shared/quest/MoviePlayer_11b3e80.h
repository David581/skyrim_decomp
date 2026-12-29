// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: written from the pinned image listing; the layout comes from the CrashLogger PDB.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// MoviePlayer: EXE_RTTI
// MoviePlayer::movieLoadingThreadHandle, sequenceThreadHandle, currentMovie, pausedMovie, Movie: CRASHLOGGER_PDB(59818@2026.10.24)
// BinkPause: GUESS(low); the video library function behind the import, named after the library's public interface
// MoviePlayer::Function11b3e80: GUESS(low); declared under this name in the merged unit skyrim_shared/quest/MoviePlayer_11b2490.h
// BINK, Movie::Close, Movie::bink, Movie::unk08, a_bink, a_pause: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BINK;
extern "C" __declspec(dllimport) std::int32_t BinkPause(BINK* a_bink, std::int32_t a_pause);  // import slot 0x17c9290

// An open video.
struct Movie
{
    ~Movie() { Close(); }

    void Close();  // callee at 0x11b22e0; closes the video and frees what belongs to it

    BINK*        bink;         // 00
    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(Movie) == 0x30, "Movie size");

class MoviePlayer
{
public:
    virtual ~MoviePlayer();  // 00

    void Function11b3e80();  // compared: 0x11b3e80

    void*  movieLoadingThreadHandle;  // 08
    void*  sequenceThreadHandle;      // 10
    Movie* currentMovie;              // 18
    Movie* pausedMovie;               // 20
};
static_assert(offsetof(MoviePlayer, currentMovie) == 0x18, "MoviePlayer::currentMovie offset");
static_assert(offsetof(MoviePlayer, pausedMovie) == 0x20, "MoviePlayer::pausedMovie offset");
