// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BeamProjectile, Projectile, BSTEventSink: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08: GUESS(low)
#pragma once

#include <cstdint>

class Projectile {
public:
    virtual ~Projectile() = default;

    std::uint64_t unk08[59];
};
static_assert(sizeof(Projectile) == 0x1e0, "Projectile size must be 0x1e0");

class BSTEventSink {
public:
    virtual ~BSTEventSink() = default;
};

class BeamProjectile : public Projectile, public BSTEventSink {
public:
    BeamProjectile();
    ~BeamProjectile() override;
};
