// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; the class view follows the merged unmapped/support/BSBethesdaPlatform_1253010.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1253270 BSBethesdaPlatform_1253270::Function1253270
// CI hash: 0x1253270 ?Function1253270@BSBethesdaPlatform_1253270@@QEAA?AW4QueryResult@@AEAULanguageText1258110@@@Z
// 0x1253440 BSBethesdaPlatform_1253270::Function1253440
// CI hash: 0x1253440 ?Function1253440@BSBethesdaPlatform_1253270@@QEAA?AW4QueryResult@@AEAULanguageText1258110@@@Z
// text, result: GUESS(low)
#include "BSBethesdaPlatform_1253270.h"

#include <cstring>

// Empties a_text and then stores a text of the account in it, when the account gives one that is not empty.
// Says kUnk4 when the platform is not enabled, kUnk3 without an account and kUnk5 when the account is not ready (a guess).
QueryResult BSBethesdaPlatform_1253270::Function1253270(LanguageText1258110& a_text)
{
    // literal: OBSERVED; empty string
    a_text.SetInPlace("");
    QueryResult result = QueryResult::kFound;
    if (enabled) {
        if (onlineClient) {
            if (onlineClient->Function12a3830()) {
                const char* const text = onlineClient->Function12a3920();
                if (text && std::strlen(text) > 0) {
                    a_text.Set10d710(text);
                }
            } else {
                result = QueryResult::kUnk5;
            }
        } else {
            result = QueryResult::kUnk3;
        }
    } else {
        result = QueryResult::kUnk4;
    }
    return result;
}

// Empties a_text and then stores another text of the account in it, when the account gives one that is not empty.
// Says kUnk4 when the platform is not enabled, kUnk3 without an account and kUnk5 when the account is not ready (a guess).
QueryResult BSBethesdaPlatform_1253270::Function1253440(LanguageText1258110& a_text)
{
    // literal: OBSERVED; empty string
    a_text.SetInPlace("");
    QueryResult result = QueryResult::kFound;
    if (enabled) {
        if (onlineClient) {
            if (onlineClient->Function12a3830()) {
                const char* const text = onlineClient->Function12a3940();
                if (text && std::strlen(text) > 0) {
                    a_text.Set10d710(text);
                }
            } else {
                result = QueryResult::kUnk5;
            }
        } else {
            result = QueryResult::kUnk3;
        }
    } else {
        result = QueryResult::kUnk4;
    }
    return result;
}
