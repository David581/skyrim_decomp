// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: none
// ValueEntry44e990, CopyFrom, field08, field10: GUESS(low) STANDIN; ValueEntry44e990 is a view of the cast target, the owner class of the method is not established
// IPackageData, BGSNamedPackageData, BGSPackageDataBasicTemplate, BSFixedString: STANDIN EXE_RTTI; type names from the dynamic_cast descriptors in the image; only the members the compared code uses are declared
// kPackageDataIntTypeName, iPackageDataIntDefault: STANDIN EXE_RTTI; template arguments in the image descriptor
// Projectile::GetCurrentAmmo: CRASHLOGGER_PDB(59818@2026.10.24) GUESS(low); that name does not fit the dynamic_cast and 32-bit field copy used here, so the class and method use stand-in names.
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
    std::uint32_t field10;  // 10; copied as raw bits
};

// PackageDataInt44e990: GUESS(low)
using PackageDataInt44e990 = BGSPackageDataBasicTemplate<IPackageData, int, &kPackageDataIntTypeName, &iPackageDataIntDefault>;

class ValueEntry44e990 : public PackageDataInt44e990
{
public:
    void CopyFrom(PolymorphicBase* other);  // compared: 0x44e990
};
static_assert(offsetof(ValueEntry44e990, field10) == 0x10, "field10 offset");
