// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GetSunPositionY: CRASHLOGGER_PDB(59818@2026.10.24); papyrus__Game::GetSunPositionY_140973320
// StaticFunctionTag, Vec3, SkyHolder, SkyHolder::unk00, SkyHolder::currentSky, Sky, Sky::unk00, Sky::unk80, Sky::skyMode, Sky::sunNode, Sky::unk88, g_skyHolder, g_defaultSunX, g_defaultSunY, g_defaultSunZ, GetSunDirection, GetSunPositionY: GUESS(low) STANDIN
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct StaticFunctionTag {
};
class VMState;

struct Vec3 {
    float x;
    float y;
    float z;
};

struct SunNode;

struct Sky {
    std::uint8_t unk00[0x80];
    SunNode* sunNode;
    std::uint8_t unk88[0x1BC - 0x88];
    std::uint32_t skyMode;
};
static_assert(offsetof(Sky, sunNode) == 0x80, "sunNode sits at 0x80");
static_assert(offsetof(Sky, skyMode) == 0x1BC, "skyMode sits at 0x1BC");

struct SkyHolder {
    std::uint8_t unk00[0x100];
    Sky* sky;
};
static_assert(offsetof(SkyHolder, sky) == 0x100, "sky sits at 0x100");

extern SkyHolder* g_skyHolder;
extern float g_defaultSunX;
extern float g_defaultSunY;
extern float g_defaultSunZ;

void GetSunDirection(SunNode* node, Vec3* out);  // callee at 0x41cbb0, declared only

// Returns the y component of the sun direction.
float GetSunPositionY(VMState* vm, std::uint32_t stackId, StaticFunctionTag* tag);  // compared: 0xa24f70
