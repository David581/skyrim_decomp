// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TESTrapListener, TESTrapListener::TESTrapListener: CRASHLOGGER_PDB(59818@2026.10.24)
// TrapBase0, TrapBase1, TrapBase2, TrapState, TrapList: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct TrapState
{
    void Init()
    {
        unk00 = 0;
        unk04 = 1;
    }

    std::uint32_t unk00;  // 00
    std::uint8_t unk04;   // 04
};

struct TrapList
{
    TrapList()
        : unk00(0)
    {
    }

    std::uint64_t unk00;  // 00
};

class TrapBase0
{
public:
    TrapBase0();
    virtual void Unk00() {}

    std::uint64_t unk08;  // 08
};

class TrapBase1
{
public:
    TrapBase1()
        : unk10()
    {
        unk08.Init();
    }

    virtual void Unk00() {}

    TrapState unk08;  // 08
    TrapList unk10;   // 10
};

class TrapBase2
{
public:
    virtual void Unk00() {}
};

class TESTrapListener : public TrapBase0, public TrapBase1, public TrapBase2
{
public:
    TESTrapListener();

    std::uint64_t unk30;  // 30
    std::uint8_t unk38;   // 38
};
