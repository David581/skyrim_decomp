// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// shakeController: CRASHLOGGER_PDB(59818@2026.10.24); papyrus::Game::shakeController
// ApplyControllerShake, vm, stackId, self, leftStrength, rightStrength, duration, isLeft, strength: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstdint>

// Applies rumble intensity and duration to one side of the controller.
void ApplyControllerShake(std::int32_t isLeft, float strength, float duration);  // external

// Clamps left and right rumble intensities to [0, 1] and applies controller vibration.
void shakeController(void* vm, std::uint32_t stackId, void* self, float leftStrength, float rightStrength, float duration);  // compared: 0xa25590
