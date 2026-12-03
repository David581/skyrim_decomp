// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xd4b150 GFxMovieRoot::Functiond4b150
// CI hash: 0xd4b150 ?Functiond4b150@GFxMovieRoot@@QEAA_NPEBDPEAX1I@Z
// Adapted bodies: none
#include "GFxMovieRoot_d4b150.h"

// Forwards the four arguments, unchanged, to CallWithPtr58 together with the pointer stored at offset 0x58.
// The PDB prototype lists three parameters after this; the pinned listing reads four, so the listing is followed.
bool GFxMovieRoot::Functiond4b150(const char* a_name, void* a_value, void* a_text, std::uint32_t a_flags)
{
    return CallWithPtr58(ptr58, a_name, a_value, a_text, a_flags);
}
