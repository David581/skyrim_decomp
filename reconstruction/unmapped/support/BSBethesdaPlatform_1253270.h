// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; the class view follows the merged unmapped/support/BSBethesdaPlatform_1253010.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BSBethesdaPlatform_1253270: EXE_RTTI STANDIN; a partial view of BSPlatform::BSBethesdaPlatform, declared again because no merged view has these two functions
// bnet::Account: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared again because the merged views of Account_12a3ca0.h and BSBethesdaPlatform_1253010.h do not have the three functions called here; that this member is one follows the merged BSBethesdaPlatform_1253010.h
// bnet::Account::Function12a3830, bnet::Account::Function12a3920, bnet::Account::Function12a3940: GUESS(low); the merged units of the last two declare them without an object, and here the call passes one
// Function1253270, Function1253440, onlineClient, enabled, unk08, unk0A, a_text: GUESS(low)
// QueryResult, LanguageText1258110: from bsscript/GameFunctions_380b50.h and unmapped/support/LanguageOwner1258110.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "LanguageOwner1258110.h"
#include "bsscript/GameFunctions_380b50.h"

namespace bnet
{
    // The account of the online service.
    class Account
    {
    public:
        bool        Function12a3830();  // callee at 0x12a3830; guess: tells whether the service is ready
        const char* Function12a3920();  // callee at 0x12a3920; guess: gives a text of the account, or null
        const char* Function12a3940();  // callee at 0x12a3940; guess: gives another text of the account, or null
    };
}

// The merged GameFunctions_380c90.h and GameFunctions_380d90.h declare the two functions as free functions.
class BSBethesdaPlatform_1253270
{
public:
    virtual ~BSBethesdaPlatform_1253270();  // 00

    QueryResult Function1253270(LanguageText1258110& a_text);  // compared: 0x1253270
    QueryResult Function1253440(LanguageText1258110& a_text);  // compared: 0x1253440

    std::uint8_t   unk08;         // 08
    bool           enabled;       // 09
    std::uint8_t   unk0A[0x2E];   // 0A
    bnet::Account* onlineClient;  // 38
};
static_assert(offsetof(BSBethesdaPlatform_1253270, enabled) == 0x09, "enabled offset");
static_assert(offsetof(BSBethesdaPlatform_1253270, onlineClient) == 0x38, "onlineClient offset");
