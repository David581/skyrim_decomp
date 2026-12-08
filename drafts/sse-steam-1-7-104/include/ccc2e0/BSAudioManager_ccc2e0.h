// Source exposure: binary-analysis
// Code origin: original; pinned image observations, inferred ownership
// Adapted bodies: none
// BSAudioManager: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// BSAudioManager::ComposeMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionccc2e0, extern g_MessageTagccc2e0, kMessageTypeccc2e0, a_key, a_extra, a_type, a_out, a_tag: GUESS(low); provisional names and shapes
#pragma once
#include <cstdint>

extern const std::uint8_t g_MessageTagccc2e0[];

class BSAudioManager
{
public:
    void ComposeMessage(std::uint32_t a_type, std::uint32_t a_key, std::uint16_t a_extra, void* a_unused, std::uint64_t* a_out, const void* a_tag);
    void Functionccc2e0(std::uint32_t a_key, std::uint16_t a_extra, std::uint64_t a_handle);
};
