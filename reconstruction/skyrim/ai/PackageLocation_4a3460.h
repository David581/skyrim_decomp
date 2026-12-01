// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// PackageLocation, PackageLocationBase, PackageLocation::~PackageLocation: GUESS(low)
// unk08, unk0C, unk10: GUESS(low)
#pragma once

#include <cstdint>

class PackageLocationBase
{
public:
    virtual ~PackageLocationBase() {}
};

class PackageLocation : public PackageLocationBase
{
public:
    ~PackageLocation() override;

    std::int8_t  unk08;  // 08
    std::int32_t unk0C;  // 0C
    void*        unk10;  // 10
};
