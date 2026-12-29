// Source exposure: mixed (the pinned image listing; the included headers, labelled there; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB).
// Code origin: original reconstruction from the pinned image listing; the text class and the warning come from the included headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x131a960 SteamAuthInfo_131a960::SteamAuthInfo_131a960
// CI hash: 0x131a960 ??0SteamAuthInfo_131a960@@QEAA@PEBX_K@Z
// Adapted bodies: none.
#include "SteamAuthInfo_131a960.h"

// Writes a_size bytes as text, two digits for each.
inline AuthText131a960 MakeHexText131a960(const void* a_data, std::size_t a_size)
{
    AuthText131a960 text(g_emptyText1b58020);
    const std::uint8_t* bytes = static_cast<const std::uint8_t*>(a_data);
    for (std::size_t index = 0; index < a_size; ++index) {
        char digits[3];
        Unlocka95650::Functiona95650(digits, sizeof(digits), g_format1aea378, bytes[index]);
        text.Append(digits, RecordUpdates::CountCharacters_128eb90(digits));
    }
    return text;
}

// Keeps the ticket of a Steam player as text; warns when the program runs on another platform.
SteamAuthInfo_131a960::SteamAuthInfo_131a960(const void* a_data, std::size_t a_size) :
    AuthInfo131a960(kAuthInfoSteam, MakeHexText131a960(a_data, a_size))
{
    if (GetPlatform12fc9a0(GetPlatformState12fc810()) != kPlatformSteam) {
        WarnAuthInfo131a540(g_text1aea3a0);
    }
}
