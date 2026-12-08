// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// BSSoundHandle::IsPlaying: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSoundHandle, BSAudioManager, Functioncca610, Functionccbb70, kInvalidID, soundID, assumedSource, state, a_manager, a_soundID: GUESS(low); provisional names and shapes
#pragma once
#include <cstdint>

class BSAudioManager;

BSAudioManager* Functioncca610();
bool Functionccbb70(BSAudioManager* a_manager, std::uint32_t a_soundID);

class BSSoundHandle
{
public:
    static constexpr std::uint32_t kInvalidID = 0xFFFFFFFF;

    bool IsPlaying() const;

    std::uint32_t soundID;       // 00
    bool          assumedSource;  // 04
    // at 08
    std::uint32_t state;
};
