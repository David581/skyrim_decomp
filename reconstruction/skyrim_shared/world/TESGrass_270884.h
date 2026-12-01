// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// TESGrass, TESGrassPrimaryBase, TESGrassSecondaryBase, unk08: GUESS(low)
#pragma once

class TESGrassPrimaryBase
{
public:
    virtual ~TESGrassPrimaryBase();
    char unk08[0x28];  // 08
};

class TESGrassSecondaryBase
{
public:
    virtual ~TESGrassSecondaryBase();
};

// The destructor thunk for the secondary base at 0x30 is emitted beside its vftable.
class TESGrass : public TESGrassPrimaryBase, public TESGrassSecondaryBase
{
public:
    TESGrass();
    ~TESGrass() override;
};
