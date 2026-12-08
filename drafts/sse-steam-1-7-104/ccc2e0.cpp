// Near miss: 9.5 alignment distance | signature-wrong
// Source exposure: binary-analysis
// Code origin: original; pinned image observations, inferred ownership
// Adapted bodies: none
// BSAudioManager: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// BSAudioManager::ComposeMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionccc2e0, extern g_MessageTagccc2e0, kMessageTypeccc2e0, a_key, a_extra, a_type, a_out, a_tag: GUESS(low); provisional names and shapes
// 0xccc2e0 BSAudioManager::Functionccc2e0
#include "include/ccc2e0/BSAudioManager_ccc2e0.h"

void BSAudioManager::Functionccc2e0(std::uint32_t a_key, std::uint16_t a_extra, std::uint64_t a_handle)
{
    a_handle = 0;
    ComposeMessage(0x16, a_key, a_extra, nullptr, &a_handle, g_MessageTagccc2e0);
}
