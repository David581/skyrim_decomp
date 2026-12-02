// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// PlayerControls, PlayerControlsData, PlayerControlsData::running, PlayerControls::data: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerControls::Function7ae080, BSInputDeviceManager, BSInputDeviceManager::Functioncf9840, g_inputDeviceManager: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSInputDeviceManager
{
public:
    bool Functioncf9840();
};

extern BSInputDeviceManager* g_inputDeviceManager;

struct PlayerControlsData
{
    std::uint32_t unk00;
    std::uint32_t unk04;
    std::uint32_t unk08;
    std::uint32_t unk0C;
    std::uint32_t unk10;
    std::uint32_t unk14;
    std::uint32_t unk18;
    std::uint32_t unk1C;
    std::uint32_t unk20;
    std::uint8_t unk24;
    bool running;
};
static_assert(offsetof(PlayerControlsData, running) == 0x25, "PlayerControlsData::running offset");

class PlayerControls
{
public:
    bool Function7ae080() const;

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint32_t unk20;
    PlayerControlsData data;
};
static_assert(offsetof(PlayerControls, data) == 0x24, "PlayerControls::data offset");
static_assert(offsetof(PlayerControls, data) + offsetof(PlayerControlsData, running) == 0x49, "PlayerControls::data.running offset");
