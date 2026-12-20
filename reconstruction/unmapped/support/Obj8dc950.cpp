// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x8dc950 Obj8dc950::Obj8dc950
// Adapted bodies: none
#include "Obj8dc950.h"

// Registers the singleton instance and initializes its lock and table members.
Obj8dc950::Obj8dc950() : SingletonBase8dc950(), lock(), table() {}
