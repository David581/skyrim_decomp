// Source exposure: mixed (community headers; CrashLogger PDB names; sibling body shape; the pinned image listing).
// Code origin: adapted from the cited sibling body (key generation steps), fitted to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xeead40 NiObjectNET::AddExtraData
// Adapted bodies: NiObjectNET::AddExtraData adapted from momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niobjectnet.cpp:1227 (key generation steps; CC0-1.0). It also follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiObjectNET.cpp:31 (NiObjectNET::AddExtraData, MIT); that body was not opened.
#include "NiAVObject_eead40.h"

bool NiObjectNET::AddExtraData(NiExtraData* extra)
{
    if (!extra) {
        return false;
    }
    if (extra->GetName().empty()) {
        const char* typeName = extra->GetRTTI()->name;
        if (typeName && std::strlen(typeName)) {
            char suffix[6];
            FormatTexteebce0(suffix, sizeof(suffix), keySuffixFormat1a47ac0, extraDataSize);
            const char* word = std::strstr(typeName, extraDataWord1a47ac8);
            std::size_t prefixLength = 0;
            if (word > typeName) {
                prefixLength = word - typeName;
            }
            const std::size_t keyLength = prefixLength + std::strlen(suffix) + 1;
            char* key = static_cast<char*>(AllocateBytesEac790(keyLength));
            strncpy_s(key, keyLength, typeName, prefixLength);
            strcat_s(key, keyLength, suffix);
            extra->SetName(BSFixedString(key));
            FreeBytesEaca30(key);
        }
    }
    return InsertExtraDataSorted(extra);
}
