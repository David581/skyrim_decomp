// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BGSMenuIcon: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSMenuIcon::dtor (layout and secondary-base name): CRASHLOGGER_PDB(59818@2026.10.24)
// BGSMenuIconFormBase, BGSMenuIconIconBase, unk08, unk28: GUESS(low)
#pragma once

#include <cstdint>

class BGSMenuIconFormBase
{
public:
    virtual ~BGSMenuIconFormBase();  // 00
    std::uint64_t unk08[3];          // 08
};

class BGSMenuIconIconBase
{
public:
    virtual ~BGSMenuIconIconBase();  // 00
    std::uint64_t unk28;             // 08
};

class BGSMenuIcon : public BGSMenuIconFormBase, public BGSMenuIconIconBase
{
public:
    BGSMenuIcon();
    ~BGSMenuIcon() override;  // 0x323354 (thunk from the secondary base), body at 0x323360
};
static_assert(sizeof(BGSMenuIcon) == 0x30, "BGSMenuIcon size");
