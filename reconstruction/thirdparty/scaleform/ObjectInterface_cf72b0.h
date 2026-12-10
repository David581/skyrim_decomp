// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community headers).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxValue, GFxValue::ObjectInterface, SetArraySize, a_data, a_size, _movieRoot, GFxMovieRoot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetArraySize: CRASHLOGGER_PDB(59818@2026.10.24)
// GASRefCountBase, GASObjectInterface, GASObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the base order and sizes
// unk08, refCount, unk18: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares them in GASRefCountBase and its base GRefCountBaseGC
// unk08Interface, unk14: GUESS(low); members not used here
// GASArrayObject, Resize: GUESS(low); the array object behind the value data, callee signature from the listing
#pragma once

#include <cstdint>

class GFxMovieRoot;

class GASRefCountBase
{
public:
    virtual ~GASRefCountBase();

    void*         unk08;     // 08
    std::uint32_t refCount;  // 10
    std::uint32_t unk14;     // 14
    std::uint64_t unk18;     // 18
};
static_assert(sizeof(GASRefCountBase) == 0x20, "NG places GASObjectInterface at 0x20 of GASObject");

class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();

    std::uint8_t unk08Interface[0x10];  // 08
};
static_assert(sizeof(GASObjectInterface) == 0x18, "size from NG");

class GASObject : public GASRefCountBase, public GASObjectInterface
{
};

class GASArrayObject : public GASObject
{
public:
    void Resize(std::uint32_t a_size);
};

class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        bool SetArraySize(void* a_data, std::uint32_t a_size);

        GFxMovieRoot* _movieRoot;  // 00
    };
};
