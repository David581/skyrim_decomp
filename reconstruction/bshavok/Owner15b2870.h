// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0xabe900 (bshavok/hkDefaultMemoryTracker_abe900): source copied, names replaced by placeholders.
// Function15b2870, Owner15b2870: GUESS(low) STANDIN
// TrackReferencedObject: GUESS(low) STANDIN
#pragma once
#include "hkDefaultMemoryTracker_abe900.h"

class Owner15b2870
{
public:
    static std::uint64_t TrackReferencedObject(void* a_obj, void* a_arg2, void* a_arg3, void* a_arg4, std::int32_t a_flag);
    static std::uint64_t Function15b2870(void* a_obj, void* a_arg2, void* a_arg3, void* a_arg4);
};

