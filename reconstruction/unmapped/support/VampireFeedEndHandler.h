// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// VampireFeedEndHandler: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// VampireFeedEndHandler::Handle_1407235E0: CRASHLOGGER_PDB(59818@2026.10.24)
// FeedState7cf4a0, FeedProcess7cf4a0, FeedActor7cf4a0, GetFeedState, SetFeedFlag1, SetFeedFlag2, process, unk00, unkD8: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct FeedState7cf4a0 {
    std::uint8_t  unk00[0xD8];
    std::uint32_t unkD8;
};

struct FeedProcess7cf4a0 {
    void SetFeedFlag1(bool value);
    void SetFeedFlag2(bool value);
};

struct FeedActor7cf4a0 {
    FeedState7cf4a0* GetFeedState();

    std::uint8_t       unk00[0xF8];
    FeedProcess7cf4a0* process;
};

static_assert(offsetof(FeedState7cf4a0, unkD8) == 0xD8, "unkD8 sits at 0xD8");
static_assert(offsetof(FeedActor7cf4a0, process) == 0xF8, "process sits at 0xF8");

class VampireFeedEndHandler {
public:
    // Ends vampire feeding state on the actor's process when in state 0x1B.
    bool Handle_1407235E0(FeedActor7cf4a0* actor);  // compared: 0x7cf4a0
};
