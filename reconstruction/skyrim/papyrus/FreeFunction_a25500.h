// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// shakeCamera: CRASHLOGGER_PDB(59818@2026.10.24); papyrus::Game::shakeCamera
// TESObjectREFR: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Vec3, Vec3: :x, Vec3::y, Vec3::z, TESObjectREFR::pos, ApplyCameraShake, g_player3230778, vm, stackId, self, source, strength, duration, pos, unk00: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct Vec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3) == 0x0C, "Vec3 size is 0x0C");

struct TESObjectREFR {
    std::uint8_t unk00[0x54];
    Vec3         pos;
};
static_assert(offsetof(TESObjectREFR, pos) == 0x54, "pos sits at 0x54");

// Triggers a camera shake centered at pos.
void ApplyCameraShake(float strength, const Vec3* pos, float duration);  // external

extern TESObjectREFR* g_player3230778;

// Clamps strength to [0, 1] and triggers a camera shake from source or the player.
void shakeCamera(void* vm, std::uint32_t stackId, void* self, TESObjectREFR* source, float strength, float duration);  // compared: 0xa25500
