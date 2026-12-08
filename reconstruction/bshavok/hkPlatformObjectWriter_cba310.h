// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, sibling symbol-file names labelled below).
// Code origin: original, from the pinned image listing.
// hkPlatformObjectWriter, hkPlatformObjectWriter::sub_140BDE270: CRASHLOGGER_PDB(59818@2026.10.24)
// hkObjectCopier: SYMBOLS(fo4-pdb)
// Slot00, Slot01, Slot02, Slot03, Slot04: GUESS(low)
#pragma once

#include <cstdint>

class hkObjectCopier
{
public:
    virtual void Slot00();                                                    // 00
    virtual void Slot01();                                                    // 08
    virtual void Slot02();                                                    // 10
    virtual void Slot03();                                                    // 18
    virtual std::int32_t Slot04(std::uint64_t a_key, std::int32_t a_value);  // 20
};

class hkPlatformObjectWriter
{
public:
    std::uint32_t sub_140BDE270(hkObjectCopier* a_obj, std::uint64_t a_key, std::int32_t a_value);
};
