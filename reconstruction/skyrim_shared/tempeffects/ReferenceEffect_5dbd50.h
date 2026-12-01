// Source exposure: mixed (pinned image listing; CrashLogger PDB names; sibling declarations).
// Code origin: original, from the pinned image listing; factory names from the CrashLogger PDB and sibling declarations.
// ITempEffectFactory, ConcreteTempEffectFactory, ReferenceEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// ITempEffectFactory::UnregisterFactory: SIBLING(fo4-private@1b765c70, author-permission)
// TypeID: GUESS(low)
#pragma once

#include <cstdint>

class ReferenceEffect
{
};

class ITempEffectFactory
{
public:
    virtual ~ITempEffectFactory() {}
    static void UnregisterFactory(std::uint8_t a_type);
};

template <class T, std::uint8_t TypeID>
class ConcreteTempEffectFactory : public ITempEffectFactory
{
public:
    ~ConcreteTempEffectFactory() override;
};
