// Source exposure: mixed (the pinned image listing; through Win32FileType_61c130.h, CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// 0x61c130 Win32FileType::Function61c130
// CI hash: 0x61c130 ?Function61c130@Win32FileType@@SA_NI@Z
// Adapted bodies: none
#include "Win32FileType_61c130.h"

// Saves the Papyrus VM into a local buffer when the chunk type matches 0x3E9,
// or logs an error for any other chunk type.
bool Win32FileType::Function61c130(std::uint32_t a_type) {
    SaveGameBuffer buffer;
    if (a_type != 0x3E9u) {
        LogLoadGameError(kLoadGameErrorFormat, a_type);
        return false;
    }
    g_skyrimVM->SavePapyrusVM(&buffer);
    return true;
}
