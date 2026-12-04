// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names also from the CrashLogger PDB.
// BSInputDeviceManager, GetBackgroundMouse, BSIInputDevice, devices: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSIInputDevice
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint8_t  unk70;  // 70
};
static_assert(offsetof(BSIInputDevice, unk70) == 0x70, "BSIInputDevice flag offset");

class BSInputDeviceManager
{
public:
    std::uint64_t   unk00;       // 00
    std::uint64_t   unk08;       // 08
    std::uint64_t   unk10;       // 10
    std::uint64_t   unk18;       // 18
    std::uint64_t   unk20;       // 20
    std::uint64_t   unk28;       // 28
    std::uint64_t   unk30;       // 30
    std::uint64_t   unk38;       // 38
    std::uint64_t   unk40;       // 40
    std::uint64_t   unk48;       // 48
    std::uint64_t   unk50;       // 50
    std::uint64_t   unk58;       // 58
    BSIInputDevice* devices[4];  // 60

    bool GetBackgroundMouse();  // 0xcf9770
};
static_assert(offsetof(BSInputDeviceManager, devices) == 0x60, "BSInputDeviceManager::devices offset");
