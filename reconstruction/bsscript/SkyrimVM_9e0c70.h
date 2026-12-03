// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BSTEventSink_PositionPlayerEvent_, Handle: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM: GUESS(low)
// Function9d8600: GUESS(low); callee that takes the outer object and a float
#pragma once

#include <cstdint>

// The file's class: kept only so the file name matches a declared class. The handler below is a
// member of the sink class, which the CrashLogger name places as the owner.
class SkyrimVM
{
};

// g_unk20bca88: GUESS(low); a global float variable of the image
extern float g_unk20bca88;

void Function9d8600(void* a_owner, float a_value);

class BSTEventSink_PositionPlayerEvent_
{
public:
    std::uint32_t Handle(const std::int32_t* a_event);
};
