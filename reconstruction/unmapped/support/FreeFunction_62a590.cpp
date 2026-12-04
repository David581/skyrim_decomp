// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; name also from the CrashLogger PDB.
// 0x62a590 SaveFileSort
// CI hash: 0x62a590 ?SaveFileSort@@YAHPEBUSortRecord@@0@Z
// Adapted bodies: none
#include "FreeFunction_62a590.h"

// Copies the file time stored at offset 0x50 of each record and returns the
// result of comparing the two copies.
std::int32_t SaveFileSort(const SortRecord* a_lhs, const SortRecord* a_rhs)
{
    SortFileTime lhs = a_lhs->time;
    SortFileTime rhs = a_rhs->time;
    return CompareFileTime(&lhs, &rhs);
}
