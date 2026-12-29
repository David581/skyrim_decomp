// Source exposure: mixed (pinned image listing and JsonCpp via Value.h and Value_a7b340.cpp, checked against JsonCpp 9cb88d2c after drafting. Fallout 4 sibling file named for resemblance only, not opened).
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Code origin: adapted from JsonCpp src/lib_json/json_value.cpp via Value_a7b340.cpp.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xa7dcf0 Json::Value::CZString::operator<
// CI hash: 0xa7dcf0 ??MCZString@Value@Json@@QEBA_NAEBV012@@Z
// 0xa7dfb0 std::less<Json::Value::CZString>::operator()
// CI hash: 0xa7dfb0 ??R?$less@VCZString@Value@Json@@@std@@QEBA_NAEBVCZString@Value@Json@@0@Z
// Adapted bodies: Json::Value::CZString::operator< from JsonCpp 9cb88d2c, MIT, defined out of line.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1414840a0.cpp:98 resembles CZString::operator< (file not opened while drafting, nothing adapted from it).
#include "CZString_a7dcf0.h"

// Compare array indices numerically and object keys lexicographically.
bool Json::Value::CZString::operator<(const CZString& other) const
{
    if (!cstr_)
        return index_ < other.index_;

    unsigned this_len = storage_.length_;
    unsigned other_len = other.storage_.length_;
    unsigned min_len = std::min(this_len, other_len);
    int comp = memcmp(cstr_, other.cstr_, min_len);
    if (comp < 0)
        return true;
    if (comp > 0)
        return false;
    return this_len < other_len;
}

// Instantiate the comparison used by the JSON object's map.
template struct std::less<Json::Value::ObjectValues::key_type>;
