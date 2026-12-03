// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hints).
// Code origin: original, from the pinned image listing.
// hkMemoryTrackStreamReader, hkMemoryTrackStreamReader::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// hkMemoryTrack, m_track, m_overflowOffset, m_memType, m_unloadSectorsAfterRead: SYMBOLS(fo4-pdb)
// unk08: GUESS(low)
#pragma once

#include <cstdint>

class hkMemoryTrack;

class hkMemoryTrackStreamReader
{
public:
    hkMemoryTrackStreamReader(hkMemoryTrack* a_track, std::int32_t a_memType, bool a_unloadSectorsAfterRead);

    virtual ~hkMemoryTrackStreamReader();  // 00

    std::uint32_t unk08{ 0x1FFFF };          // 08
    hkMemoryTrack* m_track;                  // 10
    std::int32_t m_overflowOffset{ -1 };     // 18
    std::int32_t m_memType;                  // 1C
    bool m_unloadSectorsAfterRead;           // 20
};
static_assert(sizeof(hkMemoryTrackStreamReader) == 0x28, "hkMemoryTrackStreamReader size");
