// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and the Fallout 4 layout.
// hkStaticClassNameRegistry, checkIfReady: CRASHLOGGER_PDB(59818@2026.10.24)
// m_classes, m_classVersion, m_ready: SYMBOLS(fo4-pdb)
// unk00, unk08, unk10, sub_140B343A0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkClass;

class hkStaticClassNameRegistry
{
public:
    void checkIfReady();

    std::uint64_t unk00;           // 00
    std::uint64_t unk08;           // 08
    std::uint64_t unk10;           // 10
    hkClass**     m_classes;       // 18
    std::int32_t  m_classVersion;  // 20
    std::uint32_t m_ready;         // 24

private:
    static void sub_140B343A0(hkClass** a_classes, std::int32_t a_version);
};
static_assert(sizeof(hkStaticClassNameRegistry) == 0x28, "hkStaticClassNameRegistry size");
static_assert(offsetof(hkStaticClassNameRegistry, m_classes) == 0x18, "m_classes offset");
static_assert(offsetof(hkStaticClassNameRegistry, m_classVersion) == 0x20, "m_classVersion offset");
static_assert(offsetof(hkStaticClassNameRegistry, m_ready) == 0x24, "m_ready offset");
