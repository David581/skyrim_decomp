// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BSFadeNode, SetGeometryFadeFlagB: CRASHLOGGER_PDB(59818@2026.10.24)
// FadeFlagEvent, tag, flag, SendFlagEvent, kFadeFlagTag: GUESS(low)
#pragma once

#include <cstdint>

extern const char kFadeFlagTag[];

struct FadeFlagEvent
{
    const void*   tag;   // 00
    std::uint32_t flag;  // 08
};
static_assert(sizeof(FadeFlagEvent) == 0x10, "FadeFlagEvent size");

class BSFadeNode
{
public:
    void SetGeometryFadeFlagB(std::uint16_t a_flag);  // 0x1515430

    void SendFlagEvent(FadeFlagEvent* a_event);
};
