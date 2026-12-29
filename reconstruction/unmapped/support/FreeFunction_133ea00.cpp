// Source exposure: mixed (the pinned image listing; the included headers, labelled there; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB).
// Code origin: written from the pinned image listing; AllocateBytes133ea00 follows the merged unmapped/support/FreeFunction_133e600.cpp (this project).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x133ea00 HashFileMd5_133ea00
// CI hash: 0x133ea00 ?HashFileMd5_133ea00@@YA?AVHashText133ea00@@PEBDI@Z
// 0x133ec40 HashFileSha256_133ec40
// CI hash: 0x133ec40 ?HashFileSha256_133ec40@@YA?AVHashText133ea00@@PEBD@Z
// Adapted bodies: AllocateBytes133ea00, from AllocateBytes133e600 in unmapped/support/FreeFunction_133e600.cpp (CC0-1.0).
#include "FreeFunction_133ea00.h"

// Computes the MD5 hash of a file as text; the text is empty when the file cannot be opened.
HashText133ea00 HashFileMd5_133ea00(const char* a_path, std::uint32_t a_mode)
{
    FileStream133ea00 file(a_path);
    if (file.state == FileState133ea00::kFailed) {
        return HashText133ea00();
    }
    Md5Digest_133e940 digest;
    UpdateFromFile133ea00(digest, file);
    digest.Finish(a_mode);
    return HashText133ea00(digest.text.Get());
}

// Computes the SHA-256 hash of a file as text; the text is empty when the file cannot be opened.
HashText133ea00 HashFileSha256_133ec40(const char* a_path)
{
    FileStream133ea00 file(a_path);
    if (file.state == FileState133ea00::kFailed) {
        return HashText133ea00();
    }
    Sha256Text133eb90 digest;
    UpdateFromFile133ea00(digest, file);
    digest.Finish();
    return HashText133ea00(digest.GetText());
}
