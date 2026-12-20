// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// PlayBink: CRASHLOGGER_PDB(59818@2026.10.24); papyrus__Game::PlayBink_1409736A0
// StaticFunctionTag, VMState, BinkName, BinkName::data, MovieLock, MovieLock::Acquire, MovieLock::Release, VideoPlayer, g_movieLock, g_videoPlayer, PlayVideo, PlayBink: GUESS(low) STANDIN
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct StaticFunctionTag {
};
class VMState;

struct BinkName {
    const char* data;
};

class MovieLock {
public:
    void Acquire();  // callee at 0xfc7090, declared only
    void Release();  // callee at 0xfc70d0, declared only
};

class VideoPlayer;

extern MovieLock* g_movieLock;
extern VideoPlayer* g_videoPlayer;

void PlayVideo(VideoPlayer* player, const char* name, bool flagA, bool flagB, bool flagC, bool flagD, bool flagE, bool flagF, bool flagG, bool flagH);  // callee at 0x11b3b50, declared only

// Plays a Bink video while holding the movie lock.
void PlayBink(VMState* vm, std::uint32_t stackId, StaticFunctionTag* tag, BinkName* name, bool a, bool b, bool c, bool d);  // compared: 0xa252e0
