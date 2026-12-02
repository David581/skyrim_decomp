// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// FlameProjectile: GUESS(low)
// TESObjectREFR, SetRotationX, ClampAndSetRotationX: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

class FlameProjectile {
};

class TESObjectREFR {
public:
    void SetRotationX(float a_angle);
    void ClampAndSetRotationX(float a_angle);
};
