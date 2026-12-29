// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x60c340 ContentUpdates_60c340::ReadFileName60c340
// CI hash: 0x60c340 ?ReadFileName60c340@ContentUpdates_60c340@@QEAA_NPEBDAEAVContentKey60c340@@AEAVVersion60c340@@@Z
// Adapted bodies: none.
#include "ContentUpdates_60c340.h"

#include <cstdlib>
#include <string.h>

// Reads the key and the version from the name of a file; the last separator lies between them. Returns false if there is none.
bool ContentUpdates_60c340::ReadFileName60c340(const char* a_path, ContentKey60c340& a_key, Version60c340& a_version)
{
    char name[kNameSize];
    _splitpath_s(a_path, nullptr, 0, nullptr, 0, name, kNameSize, nullptr, 0);
    if (const char* const separator = strrchr(name, kSeparator)) {
        const std::size_t nameLength = strlen(name);
        const std::size_t keyLength = separator - name;
        const std::size_t versionLength = nameLength - (keyLength + 1);

        char key[kPartSize] = {};
        memcpy_s(key, kPartSize, name, keyLength);
        char version[kPartSize] = {};
        memcpy_s(version, kPartSize, separator + 1, versionLength);

        a_version.Set(version);
        a_key = ContentKey60c340(key);
        return true;
    }
    return false;
}
