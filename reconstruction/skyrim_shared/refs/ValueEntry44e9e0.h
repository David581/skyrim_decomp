// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: none
// ValueEntry44e9e0, IsBaseDifferent, DiffersFrom, field08, field10: GUESS(low) STANDIN; ValueEntry44e9e0 is a view of the cast target, the owner class of the method is not established
// IPackageData, BGSNamedPackageData, BGSPackageDataBasicTemplate, BSFixedString: STANDIN EXE_RTTI; type names from the dynamic_cast descriptors in the image; only the members the compared code uses are declared
// kPackageDataIntTypeName, iPackageDataIntDefault: STANDIN EXE_RTTI; template arguments in the image descriptor
// Projectile::GetDecalGroup: CRASHLOGGER_PDB(59818@2026.10.24) GUESS(low); that name does not fit the two dynamic_cast checks and 32-bit field comparison used here, so the classes and methods use stand-in names.
// PolymorphicBase: GUESS(low) STANDIN; a view of IPackageData that keeps the signature type of this unit
#pragma once

#include <cstddef>
#include <cstdint>

class IPackageData
{
public:
    virtual ~IPackageData();
};

class BSFixedString;
extern const BSFixedString kPackageDataIntTypeName;
extern const int iPackageDataIntDefault;

class PolymorphicBase : public IPackageData
{
};

template <class T>
class BGSNamedPackageData : public T
{
public:
    std::uint64_t field08;  // 08
};

template <class Base, class T, const BSFixedString* TypeName, const T* Default>
class BGSPackageDataBasicTemplate : public BGSNamedPackageData<Base>
{
public:
    std::uint32_t field10;  // 10
};

// PackageDataInt44e9e0: GUESS(low)
using PackageDataInt44e9e0 = BGSPackageDataBasicTemplate<IPackageData, int, &kPackageDataIntTypeName, &iPackageDataIntDefault>;

class ValueEntry44e9e0 : public PackageDataInt44e9e0
{
public:
    bool IsBaseDifferent(PolymorphicBase* other) const
    {
        auto* rhs = dynamic_cast<BGSNamedPackageData<IPackageData>*>(static_cast<IPackageData*>(other));
        if (!rhs) {
            return true;
        }
        if (((rhs->field08 ^ field08) & ~3ull) != 0) {
            return true;
        }
        return false;
    }

    bool DiffersFrom(PolymorphicBase* other) const;  // compared: 0x44e9e0
};
static_assert(offsetof(ValueEntry44e9e0, field08) == 0x08, "field08 offset");
static_assert(offsetof(ValueEntry44e9e0, field10) == 0x10, "field10 offset");
