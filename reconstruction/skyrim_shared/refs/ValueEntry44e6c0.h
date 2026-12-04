// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: none
// ValueEntry44e6c0, CopyFrom, field08, field10: GUESS(low) STANDIN; ValueEntry44e6c0 is a view of the cast target, the owner class of the method is not established
// IPackageData, BGSNamedPackageData, BGSPackageDataBasicTemplate, BSFixedString: STANDIN EXE_RTTI; type names from the dynamic_cast descriptors in the image; only the members the compared code uses are declared
// kPackageDataFloatTypeName, fPackageDataFloatDefault: STANDIN EXE_RTTI; template arguments in the image descriptor
// Projectile::Is3rdPersonVisible: CRASHLOGGER_PDB(59818@2026.10.24) GUESS(low); that name does not fit the dynamic_cast and 32-bit field copy used here, so the class and method use stand-in names.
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
extern const BSFixedString kPackageDataFloatTypeName;
extern const float fPackageDataFloatDefault;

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

// PackageDataFloat44e6c0: GUESS(low)
using PackageDataFloat44e6c0 = BGSPackageDataBasicTemplate<IPackageData, float, &kPackageDataFloatTypeName, &fPackageDataFloatDefault>;

class ValueEntry44e6c0 : public PackageDataFloat44e6c0
{
public:
    void CopyFrom(PolymorphicBase* other);  // compared: 0x44e6c0
};
static_assert(offsetof(ValueEntry44e6c0, field10) == 0x10, "field10 offset");
