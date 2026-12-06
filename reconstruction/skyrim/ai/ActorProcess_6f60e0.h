// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HighProcessData, unk3B8, unk3C0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); HighProcessData is a stand-in with only these members
// ActorProcess, high: CRASHLOGGER_PDB(59818@2026.10.24); layout reduced to the members this function uses
// Function6f60e0, LipObject, LipOwner, ReleaseLipObject: GUESS(low)
// LipOwner::ptr: GUESS(low); names not taken from a source
#pragma once

#include <cstdint>
#include <cstddef>

struct LipObject;

void ReleaseLipObject(LipObject* a_old);

// Owning pointer whose move assignment hands the old object to ReleaseLipObject.
struct LipOwner
{
    LipOwner& operator=(LipOwner&& a_other)
    {
        if (a_other.ptr != ptr) {
            LipObject* old = ptr;
            LipObject* incoming = a_other.ptr;
            a_other.ptr = nullptr;
            ptr = incoming;
            ReleaseLipObject(old);
        }
        return *this;
    }

    LipObject* ptr;
};

struct HighProcessData
{
    char unk000[0x3B8];
    LipOwner unk3B8;
    std::uint32_t unk3C0;
};

class ActorProcess
{
public:
    void Function6f60e0(LipOwner& a_other);

    char unk000[0x10];
    HighProcessData* high;
};
