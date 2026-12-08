// Source exposure: mixed (the pinned image listing; community declarations; sibling-build symbol names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and symbol names only
// TESSoulGem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SOUL_LEVEL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESSoulGem::GetSoulLevelName: SYMBOLS(tesv-2013-map)
#pragma once

#include <cstdint>

// SOUL_LEVEL, kNone, kPetty, kLesser, kCommon, kGreater, kGrand: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
enum class SOUL_LEVEL : std::int32_t
{
    kNone = 0,
    kPetty = 1,
    kLesser = 2,
    kCommon = 3,
    kGreater = 4,
    kGrand = 5
};

// TESSoulGem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unit-local partial copy holding only the static name pointers
class TESSoulGem
{
public:
    // TESSoulGem::GetSoulLevelName: SYMBOLS(tesv-2013-map)
    static const char* GetSoulLevelName(SOUL_LEVEL a_level);

    // noneName, pettyName, lesserName, commonName, greaterName, grandName: GUESS(low)
    static const char* noneName;
    static const char* pettyName;
    static const char* lesserName;
    static const char* commonName;
    static const char* greaterName;
    static const char* grandName;
};
