// Source exposure: mixed (community headers; image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTreadTransfInterpolator: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, BSFixedString::~BSFixedString, BSFixedString::_data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); destructor declared only, body out of unit
// BSTreadTransfInterpolator::TreadTransf, TreadTransf::~TreadTransf, TreadTransf::unk00, TreadTransf::fixedString: GUESS(low); the 0x48-byte element of the interpolator's tread array, its fixed string at 0x40
#pragma once

#include <cstddef>
#include <cstdint>

struct BSFixedString
{
    ~BSFixedString();

    const char* _data{ nullptr };  // 00
};

class BSTreadTransfInterpolator
{
public:
    class TreadTransf
    {
    public:
        ~TreadTransf();  // compared: 0xf8d310

        std::uint8_t  unk00[0x40];  // 00
        BSFixedString fixedString;  // 40
    };
};
static_assert(sizeof(BSTreadTransfInterpolator::TreadTransf) == 0x48, "TreadTransf size");
static_assert(offsetof(BSTreadTransfInterpolator::TreadTransf, fixedString) == 0x40, "TreadTransf fixedString offset");
