// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BGSOverridePackCollection, ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, unk10, unk18, unk20: GUESS(low); fields named by their offsets
#pragma once

#include <cstdint>

class BGSOverridePackCollection
{
public:
    BGSOverridePackCollection();
    virtual ~BGSOverridePackCollection();  // 00

    void* unk08{ nullptr };  // 08
    void* unk10{ nullptr };  // 10
    void* unk18{ nullptr };  // 18
    void* unk20{ nullptr };  // 20
};
