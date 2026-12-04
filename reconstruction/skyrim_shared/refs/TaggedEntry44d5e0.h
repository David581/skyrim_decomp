// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: none
// TaggedEntry44d5e0, DiffersFrom, field08: GUESS(low) STANDIN; TaggedEntry44d5e0 is a view of the cast target, the owner class of the method is not established
// IPackageData, BGSNamedPackageData: STANDIN EXE_RTTI; type names from the dynamic_cast descriptors in the image; only the members the compared code uses are declared
// Projectile::RemoveItem: CRASHLOGGER_PDB(59818@2026.10.24) GUESS(low); that name does not fit the dynamic_cast and 64-bit tagged-value comparison used here, so the class and method use stand-in names.
// PolymorphicBase: GUESS(low) STANDIN; a view of IPackageData that keeps the signature type of this unit
#pragma once

#include <cstddef>
#include <cstdint>

class IPackageData
{
public:
    virtual ~IPackageData();
};

class PolymorphicBase : public IPackageData
{
};

template <class T>
class BGSNamedPackageData : public T
{
public:
    std::uint64_t field08;  // 08
};

class TaggedEntry44d5e0 : public BGSNamedPackageData<IPackageData>
{
public:
    bool DiffersFrom(PolymorphicBase* other) const;  // compared: 0x44d5e0
};
static_assert(offsetof(TaggedEntry44d5e0, field08) == 0x08, "field08 offset");
