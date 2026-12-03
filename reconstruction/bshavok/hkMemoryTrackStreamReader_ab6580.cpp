// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hints).
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab6580 hkMemoryTrackStreamReader::ctor
// CI hash: 0xab6580 ??0hkMemoryTrackStreamReader@@QEAA@PEAVhkMemoryTrack@@H_N@Z
// Adapted bodies: none
#include "hkMemoryTrackStreamReader_ab6580.h"

// Constructor: stores the memory type, the track pointer, the overflow offset (-1)
// and the unload flag.
hkMemoryTrackStreamReader::hkMemoryTrackStreamReader(hkMemoryTrack* a_track, std::int32_t a_memType, bool a_unloadSectorsAfterRead)
{
    m_memType = a_memType;
    m_track = a_track;
    m_overflowOffset = -1;
    m_unloadSectorsAfterRead = a_unloadSectorsAfterRead;
}
