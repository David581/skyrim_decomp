// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GetWorldPoint: CRASHLOGGER_PDB(59818@2026.10.24); Scaleform::Render::ScreenToWorld::GetWorldPoint
// ScreenToWorldStandIn: STANDIN GUESS(low)
// PointFStandIn: STANDIN GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>
#include <cstddef>

struct ScreenToWorldStandIn;

struct PointFStandIn {
    float x;
    float y;
};

// Four-float result block; only the first two components are consumed here.
struct WorldPointStandIn {
    float x;
    float y;
    float z;
    float w;
};

void GetWorldPoint(ScreenToWorldStandIn* self, PointFStandIn* out);  // compared: 0xdef570
