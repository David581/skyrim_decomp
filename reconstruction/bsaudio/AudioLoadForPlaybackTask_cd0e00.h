// Source exposure: mixed (pinned image listing and CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// AudioLoadForPlaybackTask: EXE_RTTI
// AudioLoadForPlaybackTask::Func2: CRASHLOGGER_PDB(59818@2026.10.24)
// AllocContextScope, g_allocContext_tls_0x768, AudioSystem3273930, g_audioSystem3273930, PlaybackTarget, PlaybackTarget::Slot06, unknown00, flags, playback, vslot_NN: GUESS(low)
// saved: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The allocation context of the running thread.
extern __declspec(thread) std::uint32_t g_allocContext_tls_0x768;

// Switches the thread's allocation context for the length of a scope.
class AllocContextScope
{
public:
    explicit AllocContextScope(std::uint32_t context) :
        saved(g_allocContext_tls_0x768)
    {
        g_allocContext_tls_0x768 = context;
    }

    ~AllocContextScope()
    {
        g_allocContext_tls_0x768 = saved;
    }

private:
    std::uint32_t saved;
};

struct AudioSystem3273930
{
    std::uint8_t unknown00[0x16C];
    std::uint8_t flags;
};
extern AudioSystem3273930* g_audioSystem3273930;

class PlaybackTarget
{
public:
    virtual ~PlaybackTarget();
    virtual void vslot_01();
    virtual void vslot_02();
    virtual void vslot_03();
    virtual void vslot_04();
    virtual void vslot_05();
    virtual void Slot06();
};

class AudioLoadForPlaybackTask
{
public:
    void Func2();

    std::uint8_t unknown00[0x38];
    PlaybackTarget* playback;
};
static_assert(offsetof(AudioLoadForPlaybackTask, playback) == 0x38, "playback target offset");
