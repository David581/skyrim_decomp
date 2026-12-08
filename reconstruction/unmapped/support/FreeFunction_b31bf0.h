// Source exposure: mixed (pinned image listing; CrashLogger PDB name and size hints; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; name and size also from the CrashLogger PDB.
// objectCopier_calcCArraySize: CRASHLOGGER_PDB(59818@2026.10.24)
// ObjectCopierObject, sub_140AB1060: GUESS(low)
#pragma once

#include <cstdint>

// Placeholder for the argument; the listing passes it through and reads no fields.
struct ObjectCopierObject
{
};

// Callee at RVA 0xab1060, placeholder name: GUESS(low)
std::uint32_t sub_140AB1060(ObjectCopierObject* a_object);

std::uint32_t objectCopier_calcCArraySize(ObjectCopierObject* a_object);
