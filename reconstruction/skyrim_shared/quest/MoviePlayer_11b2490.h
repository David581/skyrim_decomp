// Source exposure: mixed (the pinned image listing and RTTI; CrashLogger PDB layout).
// Code origin: original reconstruction from the pinned image listing; layout from the CrashLogger PDB
// SPDX-License-Identifier: CC0-1.0
// MoviePlayer: EXE_RTTI
// MoviePlayer, currentMovie, openBinkSemaphore, BSSemaphore, Movie: CRASHLOGGER_PDB(59818@2026.10.24)
// Function11b3e80, unk08, unk20, unk50, semaphore, handle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* a_handle);

struct Movie;

struct BSSemaphore
{
    ~BSSemaphore() { CloseHandle(handle); }

    void* handle;
};

class MoviePlayer
{
public:
    virtual ~MoviePlayer();

    // Advances the shutdown of the current movie.
    void Function11b3e80();

    std::uint8_t unk08[0x10];
    Movie*       currentMovie;  // 18
    std::uint8_t unk20[0x28];
    BSSemaphore  openBinkSemaphore;  // 48
    std::uint8_t unk50[0x8];
};
static_assert(offsetof(MoviePlayer, currentMovie) == 0x18, "currentMovie offset");
static_assert(offsetof(MoviePlayer, openBinkSemaphore) == 0x48, "openBinkSemaphore offset");
static_assert(sizeof(MoviePlayer) == 0x58, "MoviePlayer size");
