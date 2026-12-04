// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PushBack: CRASHLOGGER_PDB(59818@2026.10.24)
// ObjectInterface, GFxValue, GFxMovieRoot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ASValue, ConvertValue, ObjectPushBack, ReleaseValue, type, unk08, unk10, movieRoot: GUESS(low)
#pragma once

#include <cstdint>

class GFxValue;
class GFxMovieRoot;

// The engine's own value form that a GFxValue is converted to before it is stored.
struct ASValue
{
    ASValue() :
        type(0)
    {}

    std::uint8_t  type;    // 00
    std::uint64_t unk08;   // 08
    std::uint64_t unk10;   // 10
};

void ConvertValue(GFxMovieRoot* a_movieRoot, const GFxValue* a_value, ASValue* a_result);
void ObjectPushBack(void* a_owner, ASValue* a_value);
void ReleaseValue(ASValue* a_value);

class ObjectInterface
{
public:
    bool PushBack(void* a_data, const GFxValue& a_value);

    GFxMovieRoot* movieRoot;  // 00
};
