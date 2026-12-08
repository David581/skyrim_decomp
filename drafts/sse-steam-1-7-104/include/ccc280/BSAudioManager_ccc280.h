// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSAudioManager: EXE_RTTI
// BSAudioManager::ComposeMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAudioManager::Functionccc280, ResultSlotccc280, ResultSlotccc280::ptr, g_messageTag331c458, a_cue, a_limit: GUESS(low)
#pragma once

#include <cstdint>

extern const std::uint8_t g_messageTag331c458[];

struct ResultSlotccc280
{
    ResultSlotccc280() : ptr(nullptr) {}
    ~ResultSlotccc280() { ptr = nullptr; }

    void* ptr;
};

class BSAudioManager
{
public:
    void ComposeMessage(std::uint32_t a_kind, std::uint32_t a_cue, std::uint32_t a_limit, std::uint64_t a_extra, void** a_result, const void* a_tag);

    // Sends the message kind 0x15 with the limit clamped to 10000.
    void Functionccc280(std::uint32_t a_cue, std::uint16_t a_limit);
};
