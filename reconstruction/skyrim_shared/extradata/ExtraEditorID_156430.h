// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraEditorID, BSExtraData: EXE_RTTI
// next, editorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a pooled string handle, shown here with only its constructor and destructor
#pragma once

#include <cstdint>

class BSFixedString
{
public:
    BSFixedString();
    ~BSFixedString();

    const char* _data;  // 0
};

class BSExtraData
{
public:
    BSExtraData();
    virtual ~BSExtraData() {}

    BSExtraData* next;  // 08
};

class ExtraEditorID : public BSExtraData
{
public:
    ExtraEditorID();

    BSFixedString editorID;  // 10
};
static_assert(sizeof(ExtraEditorID) == 0x18, "the deleting destructor frees 0x18 bytes");
